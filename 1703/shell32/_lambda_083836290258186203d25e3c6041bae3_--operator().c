/*
 * XREFs of _lambda_083836290258186203d25e3c6041bae3_::operator() @ 0x18044DD00
 * Callers:
 *     FireOOBEMonitorEventWithFallback__lambda_8c5a0b57c780ec22fbfa2fa6d1dd2025___ @ 0x18044D3D4 (FireOOBEMonitorEventWithFallback__lambda_8c5a0b57c780ec22fbfa2fa6d1dd2025___.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800D2808 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _lambda_e4bba0adb13f282c064eda1c14d53e06_::operator() @ 0x18044DE18 (_lambda_e4bba0adb13f282c064eda1c14d53e06_--operator().c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18044E6A4 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@.c)
 */

__int64 __fastcall lambda_083836290258186203d25e3c6041bae3_::operator()(_DWORD *a1)
{
  int v1; // eax
  int v2; // ebx
  _DWORD Buffer[2]; // [rsp+30h] [rbp-50h] BYREF
  __int16 v5; // [rsp+38h] [rbp-48h]
  int v6[2]; // [rsp+40h] [rbp-40h] BYREF
  int v7; // [rsp+4Ch] [rbp-34h]
  unsigned int v8[2]; // [rsp+50h] [rbp-30h] BYREF
  const char *v9; // [rsp+58h] [rbp-28h]
  __int64 v10; // [rsp+60h] [rbp-20h]
  __int16 v11; // [rsp+68h] [rbp-18h]
  int v12; // [rsp+70h] [rbp-10h] BYREF
  __int16 v13; // [rsp+74h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  Buffer[0] = *a1;
  *(_QWORD *)v8 = retaddr;
  v9 = "shell\\inc\\oobemonitorhelpers.h";
  v11 = 61;
  v10 = 0LL;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::GetCachedFeatureEnabledState();
  LOBYTE(v5) = 3;
  v12 = 0;
  v13 = v5;
  Buffer[1] = 0;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::GetFeaturePropertyCache'::`2'::data,
    0x52AC36u,
    (const struct FEATURE_LOGGED_TRAITS *)&v12,
    1,
    3,
    1uLL);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6);
  v1 = lambda_e4bba0adb13f282c064eda1c14d53e06_::operator()(Buffer);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v1,
      (__int64)v6,
      (struct wil::ThreadErrorContext *)0x52AC36,
      (__int64)v8);
  if ( *(_QWORD *)v6 )
    *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x5A,
    (__int64)"shell\\inc\\oobemonitorhelpers.h",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
