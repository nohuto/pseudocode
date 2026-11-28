/*
 * XREFs of ?TaskCondEval_AreAppDefaultsRestricted@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18027EA10
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800D33AC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _lambda_9cc7afe8f00d88d3b79338b8de5bc3a6_::operator() @ 0x1802789F0 (_lambda_9cc7afe8f00d88d3b79338b8de5bc3a6_--operator().c)
 */

__int64 __fastcall TaskCondEval_AreAppDefaultsRestricted(
        struct INamedPropertyStore *a1,
        int *a2,
        enum FEATURE_CHANGE_TIME a3)
{
  int v3; // eax
  int **v5; // [rsp+20h] [rbp-50h] BYREF
  int v6[2]; // [rsp+28h] [rbp-48h] BYREF
  int v7; // [rsp+34h] [rbp-3Ch]
  unsigned int v8[2]; // [rsp+38h] [rbp-38h] BYREF
  const char *v9; // [rsp+40h] [rbp-30h]
  __int64 v10; // [rsp+48h] [rbp-28h]
  __int16 v11; // [rsp+50h] [rbp-20h]
  int *v12; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  v12 = a2;
  *a2 = 0;
  v5 = &v12;
  v10 = 0LL;
  *(_QWORD *)v8 = retaddr;
  v9 = "shell\\shell32\\cptaskconditions.cpp";
  v11 = 784;
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService((__int64)a1, (__int64)a2, a3);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6);
  v3 = lambda_9cc7afe8f00d88d3b79338b8de5bc3a6_::operator()(&v5);
  if ( v3 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v3,
      (__int64)v6,
      (struct wil::ThreadErrorContext *)0x98CEB1,
      (__int64)v8);
  if ( *(_QWORD *)v6 )
    *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  return 0LL;
}
