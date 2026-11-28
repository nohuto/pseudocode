/*
 * XREFs of FireOOBEMonitorEventWithFallback__lambda_8c5a0b57c780ec22fbfa2fa6d1dd2025___ @ 0x18044FC04
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x180451654 (-ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005F050 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801A4FF8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _lambda_083836290258186203d25e3c6041bae3_::operator() @ 0x180450544 (_lambda_083836290258186203d25e3c6041bae3_--operator().c)
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z @ 0x180450EC8 (-ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18045121C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4R.c)
 */

__int64 __fastcall FireOOBEMonitorEventWithFallback__lambda_8c5a0b57c780ec22fbfa2fa6d1dd2025_(int a1)
{
  bool v1; // dl
  int v2; // eax
  int v3; // ebx
  int v4; // eax
  int v5; // ebx
  int v7[2]; // [rsp+20h] [rbp-30h] BYREF
  int v8; // [rsp+2Ch] [rbp-24h]
  unsigned int v9[2]; // [rsp+30h] [rbp-20h] BYREF
  const char *v10; // [rsp+38h] [rbp-18h]
  __int64 v11; // [rsp+40h] [rbp-10h]
  __int16 v12; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  int v14; // [rsp+60h] [rbp+10h] BYREF

  v14 = a1;
  wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::ReportUsageToService();
  v11 = 0LL;
  *(_QWORD *)v9 = retaddr;
  v12 = 88;
  v14 = 5;
  v10 = "shell\\inc\\oobemonitorhelpers.h";
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7, v1);
  v2 = lambda_083836290258186203d25e3c6041bae3_::operator()(&v14);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v2,
      (__int64)v7,
      (struct wil::ThreadErrorContext *)0x52AC36,
      (__int64)v9);
  if ( *(_QWORD *)v7 )
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x5E,
    (__int64)"shell\\inc\\oobemonitorhelpers.h",
    (const char *)(unsigned int)v3);
  v4 = ExitUserOOBE();
  v5 = v4;
  if ( v4 >= 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x97,
      (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
      (const char *)(unsigned int)v4);
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x66,
    (__int64)"shell\\inc\\oobemonitorhelpers.h",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
