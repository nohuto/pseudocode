/*
 * XREFs of ?ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z @ 0x1800AFC7C
 * Callers:
 *     ??$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA_N@Z @ 0x1800AFB10 (--$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA.c)
 *     ??$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0AEAKAEAY0BAE@G$$QEA_N@Z @ 0x180249480 (--$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0A.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x1800AFE28 (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall Shell32LoggingTelemetry::ShellExtensionList_(
        Shell32LoggingTelemetry *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        const unsigned __int16 *pwsz,
        int a6)
{
  __int64 v9; // r10
  REGHANDLE v10; // rcx
  int v11; // [rsp+30h] [rbp-69h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-61h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-49h] BYREF
  int v14; // [rsp+58h] [rbp-41h]
  int v15; // [rsp+5Ch] [rbp-3Dh]
  void *v16; // [rsp+60h] [rbp-39h]
  int v17; // [rsp+68h] [rbp-31h]
  int v18; // [rsp+6Ch] [rbp-2Dh]
  _BYTE v19[16]; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v20[16]; // [rsp+80h] [rbp-19h] BYREF
  int *v21; // [rsp+90h] [rbp-9h]
  __int64 v22; // [rsp+98h] [rbp-1h]
  _BYTE v23[16]; // [rsp+A0h] [rbp+7h] BYREF
  int *v24; // [rsp+B0h] [rbp+17h]
  __int64 v25; // [rsp+B8h] [rbp+1Fh]

  if ( **(_DWORD **)(wil::details::static_lazy<Shell32Logging>::get(
                       this,
                       lambda_1bd6615276618dee6017feb101444b78_::_lambda_invoker_cdecl_)
                   + 8) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, a3);
    v11 = a4;
    v21 = &v11;
    v22 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, pwsz);
    v25 = 4LL;
    v24 = &a6;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v9 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1805652C1 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v10 = *(_QWORD *)(v9 + 32);
    EventDescriptor.Keyword = 0LL;
    v14 = *UserData;
    v16 = &unk_1805652CC;
    v15 = 2;
    v17 = 89;
    v18 = 1;
    EtwEventWriteTransfer(v10, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
