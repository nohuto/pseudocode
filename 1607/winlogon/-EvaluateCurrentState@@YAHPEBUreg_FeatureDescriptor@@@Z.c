/*
 * XREFs of ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x140038A08
 * Callers:
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x140020724 (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x1400283D0 (-WlAccessibilitypDeleteSATKey@@YAKK@Z.c)
 *     ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z @ 0x1400490E4 (-ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z.c)
 * Callees:
 *     ?EvaluateFeature@@YAXPEBUreg_FeatureDescriptor@@@Z @ 0x140038AB0 (-EvaluateFeature@@YAXPEBUreg_FeatureDescriptor@@@Z.c)
 */

_BOOL8 __fastcall EvaluateCurrentState(const struct reg_FeatureDescriptor *a1)
{
  EvaluateFeature(a1);
  return **(_DWORD **)a1 != 1;
}
