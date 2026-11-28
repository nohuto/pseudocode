/*
 * XREFs of ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1800BDF50
 * Callers:
 *     UserAssocSet @ 0x1800BB40C (UserAssocSet.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180088D64 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _lambda_a69c6f79c45574bc75c930377adb5955_::operator() @ 0x18010D67C (_lambda_a69c6f79c45574bc75c930377adb5955_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

bool __fastcall AreAppDefaultsRestricted(__int64 a1, __int64 a2, enum FEATURE_CHANGE_TIME a3)
{
  bool v3; // dl
  int v4; // eax
  int v6[2]; // [rsp+20h] [rbp-60h] BYREF
  int v7; // [rsp+2Ch] [rbp-54h]
  _QWORD v8[3]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v9[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  __int16 v12; // [rsp+60h] [rbp-20h]
  char v13; // [rsp+68h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h]
  __int64 v15; // [rsp+90h] [rbp+10h] BYREF
  int v16; // [rsp+98h] [rbp+18h] BYREF

  v16 = a2;
  v15 = a1;
  v13 = 0;
  v8[0] = &v16;
  v8[1] = &v15;
  v8[2] = &v13;
  v11 = 0LL;
  *(_QWORD *)v9 = retaddr;
  v10 = "internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp";
  v12 = 697;
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService(a1, a2, a3);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6, v3);
  v4 = lambda_a69c6f79c45574bc75c930377adb5955_::operator()(v8);
  if ( v4 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (int)v6,
      (struct wil::ThreadErrorContext *)0x98CEB1,
      (unsigned int)v9,
      *(const struct DiagnosticsInfo **)v6);
  if ( *(_QWORD *)v6 )
    *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  return v13 != 0;
}
