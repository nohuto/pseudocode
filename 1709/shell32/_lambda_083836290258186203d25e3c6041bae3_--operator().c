/*
 * XREFs of _lambda_083836290258186203d25e3c6041bae3_::operator() @ 0x180450544
 * Callers:
 *     FireOOBEMonitorEventWithFallback__lambda_8c5a0b57c780ec22fbfa2fa6d1dd2025___ @ 0x18044FC04 (FireOOBEMonitorEventWithFallback__lambda_8c5a0b57c780ec22fbfa2fa6d1dd2025___.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800482E8 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_e4bba0adb13f282c064eda1c14d53e06_::operator() @ 0x18045065C (_lambda_e4bba0adb13f282c064eda1c14d53e06_--operator().c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180450F5C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@.c)
 */

__int64 __fastcall lambda_083836290258186203d25e3c6041bae3_::operator()(int *a1)
{
  bool v1; // dl
  int v2; // eax
  int v3; // ebx
  struct DiagnosticsInfo *v5; // [rsp+20h] [rbp-60h]
  __int16 v6; // [rsp+34h] [rbp-4Ch]
  int Buffer; // [rsp+38h] [rbp-48h] BYREF
  int v8[2]; // [rsp+40h] [rbp-40h] BYREF
  int v9; // [rsp+4Ch] [rbp-34h]
  unsigned int v10[2]; // [rsp+50h] [rbp-30h] BYREF
  const char *v11; // [rsp+58h] [rbp-28h]
  __int64 v12; // [rsp+60h] [rbp-20h]
  __int16 v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+70h] [rbp-10h] BYREF
  __int16 v15; // [rsp+74h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  Buffer = *a1;
  *(_QWORD *)v10 = retaddr;
  v11 = "shell\\inc\\oobemonitorhelpers.h";
  v13 = 61;
  v12 = 0LL;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::GetCachedFeatureEnabledState();
  LOBYTE(v6) = 3;
  v14 = 0;
  v15 = v6;
  LODWORD(v5) = 3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::GetFeaturePropertyCache'::`2'::data,
    0x52AC36u,
    (const struct FEATURE_LOGGED_TRAITS *)&v14,
    1u,
    (__int64)v5,
    1uLL);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8, v1);
  v2 = lambda_e4bba0adb13f282c064eda1c14d53e06_::operator()(&Buffer);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v2,
      (__int64)v8,
      (struct wil::ThreadErrorContext *)0x52AC36,
      (__int64)v10);
  if ( *(_QWORD *)v8 )
    *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x5A,
    (__int64)"shell\\inc\\oobemonitorhelpers.h",
    (const char *)(unsigned int)v3);
  return (unsigned int)v3;
}
