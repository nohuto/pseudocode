/*
 * XREFs of ?AreAppDefaultsRestricted@@YA_NXZ @ 0x180240028
 * Callers:
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x1803756F0 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1803758A0 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800D33AC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_da2f78d49cab88db9a414f4572ab31f3_::operator() @ 0x18011071C (_lambda_da2f78d49cab88db9a414f4572ab31f3_--operator().c)
 */

bool __fastcall AreAppDefaultsRestricted(__int64 a1, __int64 a2, enum FEATURE_CHANGE_TIME a3)
{
  int v3; // eax
  int v5[2]; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v7[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]
  __int16 v10; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( !m_AreAppDefaultsRestricted )
  {
    *(_QWORD *)v7 = retaddr;
    v8 = "internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp";
    v10 = 710;
    v9 = 0LL;
    wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService(a1, a2, a3);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v5);
    v3 = lambda_da2f78d49cab88db9a414f4572ab31f3_::operator()();
    if ( v3 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v3,
        (__int64)v5,
        (struct wil::ThreadErrorContext *)0x98CEB1,
        (__int64)v7);
    if ( *(_QWORD *)v5 )
      *(_DWORD *)(*(_QWORD *)v5 + 16LL) = v6;
  }
  return m_AreAppDefaultsRestricted == 1;
}
