/*
 * XREFs of _lambda_df663467dcd3f813cde2692e8741bd78_::operator() @ 0x1803FE15C
 * Callers:
 *     _lambda_df663467dcd3f813cde2692e8741bd78_::_lambda_invoker_cdecl_ @ 0x1803FD740 (_lambda_df663467dcd3f813cde2692e8741bd78_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180128B78 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z @ 0x1801A0EB0 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAX_J@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall lambda_df663467dcd3f813cde2692e8741bd78_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  const struct _TlgProvider_t *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  int v6; // eax
  int v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v7 = *(_DWORD *)(a3 + 56);
  v4 = (const struct _TlgProvider_t *)*((_QWORD *)CommonStartTelemetryLogging::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u && TlgKeywordOn(v4, 0x400000000000uLL) )
  {
    v11 = 0;
    v9 = &v7;
    v10 = 4;
    TlgWrite(v5, &unk_180690292, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v6 = ExperienceManagerUtils::PostToUIThread(0LL, (struct IUnknown *)a3, 3LL);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x42E,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v6);
}
