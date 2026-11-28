/*
 * XREFs of FireOOBEMonitorEventWithFallback__lambda_8c5a0b57c780ec22fbfa2fa6d1dd2025___ @ 0x18044D3D4
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x18044ECB4 (-ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CD134 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180101844 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_083836290258186203d25e3c6041bae3_::operator() @ 0x18044DD00 (_lambda_083836290258186203d25e3c6041bae3_--operator().c)
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z @ 0x18044E610 (-ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18044E87C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4R.c)
 */

__int64 __fastcall FireOOBEMonitorEventWithFallback__lambda_8c5a0b57c780ec22fbfa2fa6d1dd2025_(int a1)
{
  int v1; // eax
  int v2; // ebx
  int v3; // eax
  int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-30h] BYREF
  int v7; // [rsp+2Ch] [rbp-24h]
  unsigned int v8[2]; // [rsp+30h] [rbp-20h] BYREF
  const char *v9; // [rsp+38h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp-10h]
  __int16 v11; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v13; // [rsp+60h] [rbp+10h] BYREF

  v13 = a1;
  wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::ReportUsageToService();
  v10 = 0LL;
  *(_QWORD *)v8 = retaddr;
  v11 = 88;
  v13 = 5;
  v9 = "shell\\inc\\oobemonitorhelpers.h";
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6);
  v1 = lambda_083836290258186203d25e3c6041bae3_::operator()(&v13);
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
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    94LL,
    (__int64)"shell\\inc\\oobemonitorhelpers.h",
    (const char *)(unsigned int)v2);
  v3 = ExitUserOOBE();
  v4 = v3;
  if ( v3 >= 0 )
    v4 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x97,
      (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
      (const char *)(unsigned int)v3);
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x66,
    (__int64)"shell\\inc\\oobemonitorhelpers.h",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
