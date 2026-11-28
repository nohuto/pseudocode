/*
 * XREFs of ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x1C000C9D4
 * Callers:
 *     ?Initialize@PC_DISK@@QEAAJPEAX@Z @ 0x1C00048D0 (-Initialize@PC_DISK@@QEAAJPEAX@Z.c)
 * Callees:
 *     ?EvaluateFeature@@YAXPEBUreg_FeatureDescriptor@@@Z @ 0x1C000CA70 (-EvaluateFeature@@YAXPEBUreg_FeatureDescriptor@@@Z.c)
 */

_BOOL8 __fastcall EvaluateCurrentState(const struct reg_FeatureDescriptor *a1)
{
  EvaluateFeature(a1);
  return *(_DWORD *)g_Feature_3669385531_63239080_FeatureDescriptorDetails != 1;
}
