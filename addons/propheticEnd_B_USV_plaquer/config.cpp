class CfgPatches
{
  class AET_F_propheticEnd_B_USV_plaquer
  {
	skipWhenMissingDependencies = 1;
    units[]={};
    weapons[]={};
    requiredVersion=0.1;
    requiredAddons[]={"CUP_WheeledVehicles_Coyote", "CUP_WheeledVehicles_Stryker"};
  };
};

class CfgVehicles
{
  class CUP_B_M1126_ICV_M2_Woodland;
  class CUP_B_M1128_MGS_Woodland;
  class CUP_B_M1133_MEV_Woodland;
  class CUP_B_BAF_Coyote_L2A1_W;

  class AET_F_propheticEnd_B_USV_M1126_ICV_M2_Woodland : CUP_B_M1126_ICV_M2_Woodland
  {
	displayName = "M1126 ICV M2 Crows [All-Terrain]";
	terrainCoef = 1;
  };
  class AET_F_propheticEnd_B_USV_M1128_MGS_Woodland : CUP_B_M1128_MGS_Woodland
  {
	displayName = "M1128 MGS [All-Terrain]";
	terrainCoef = 1;
  };
  class AET_F_propheticEnd_B_USV_M1133_MEV_Woodland : CUP_B_M1133_MEV_Woodland
  {
	displayName = "M1133 MEV [All-Terrain]";
	terrainCoef = 1;
  };
  class AET_F_propheticEnd_B_USV_Coyote_L2A1_W: CUP_B_BAF_Coyote_L2A1_W
  {
	displayName = "Coyote L2A1 (Wooodland) [All-Terrain]";
	terrainCoef = 1;
  };
};
