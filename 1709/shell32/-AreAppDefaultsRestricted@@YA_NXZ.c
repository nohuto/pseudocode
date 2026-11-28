/*
 * XREFs of ?AreAppDefaultsRestricted@@YA_NXZ @ 0x180240D7C
 * Callers:
 *     ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x180374248 (-_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z.c)
 *     ?_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z @ 0x1803743F8 (-_ExpandFilePathAndReapply@CDefaultAssociationsProfileHandler@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180088D64 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     _lambda_d19bdc2cc94acaa93a5c9467144be4aa_::operator() @ 0x18010D794 (_lambda_d19bdc2cc94acaa93a5c9467144be4aa_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

bool __fastcall AreAppDefaultsRestricted(__int64 a1, __int64 a2, enum FEATURE_CHANGE_TIME a3)
{
  bool v3; // dl
  int v4; // eax
  int v6[2]; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+2Ch] [rbp-2Ch]
  unsigned int v8[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h]
  __int16 v11; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( !m_AreAppDefaultsRestricted )
  {
    v10 = 0LL;
    *(_QWORD *)v8 = retaddr;
    v9 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp";
    v11 = 680;
    wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService(a1, a2, a3);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6, v3);
    v4 = lambda_d19bdc2cc94acaa93a5c9467144be4aa_::operator()();
    if ( v4 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v4,
        (__int64)v6,
        (struct wil::ThreadErrorContext *)0x98CEB1,
        (__int64)v8);
    if ( *(_QWORD *)v6 )
      *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  }
  return m_AreAppDefaultsRestricted == 1;
}
