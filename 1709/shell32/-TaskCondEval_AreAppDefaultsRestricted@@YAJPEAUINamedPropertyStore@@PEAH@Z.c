/*
 * XREFs of ?TaskCondEval_AreAppDefaultsRestricted@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18027B110
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_SetDefaultsByApp@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18027B098 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_SetDefaultsByApp@@@wil@@CAX_NW4Repor.c)
 */

__int64 __fastcall TaskCondEval_AreAppDefaultsRestricted(struct INamedPropertyStore *a1, int *a2, __int64 a3)
{
  *a2 = 0;
  wil::Feature<__WilFeatureTraits_Feature_SetDefaultsByApp>::ReportUsageToService((__int64)a1, (__int64)a2, a3);
  *a2 = 1;
  return 0LL;
}
