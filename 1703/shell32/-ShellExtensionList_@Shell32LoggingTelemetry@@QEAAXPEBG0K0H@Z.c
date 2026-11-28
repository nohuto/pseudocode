/*
 * XREFs of ?ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z @ 0x18004DECC
 * Callers:
 *     ??$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA_N@Z @ 0x1800333D4 (--$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA.c)
 *     ??$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0AEAKAEAY0BAE@G$$QEA_N@Z @ 0x180248E30 (--$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0A.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004DC6C (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z @ 0x1800A8A1C (-get@-$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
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
  int v11; // [rsp+30h] [rbp-79h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-71h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-59h] BYREF
  int v14; // [rsp+58h] [rbp-51h]
  int v15; // [rsp+5Ch] [rbp-4Dh]
  void *v16; // [rsp+60h] [rbp-49h]
  int v17; // [rsp+68h] [rbp-41h]
  int v18; // [rsp+6Ch] [rbp-3Dh]
  _BYTE v19[16]; // [rsp+70h] [rbp-39h] BYREF
  _BYTE v20[16]; // [rsp+80h] [rbp-29h] BYREF
  int *v21; // [rsp+90h] [rbp-19h]
  __int64 v22; // [rsp+98h] [rbp-11h]
  _BYTE v23[16]; // [rsp+A0h] [rbp-9h] BYREF
  int *v24; // [rsp+B0h] [rbp+7h]
  __int64 v25; // [rsp+B8h] [rbp+Fh]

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
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180565528 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v10 = *(_QWORD *)(v9 + 32);
    EventDescriptor.Keyword = 0LL;
    v14 = *UserData;
    v16 = &unk_180565533;
    v15 = 2;
    v17 = 89;
    v18 = 1;
    EtwEventWriteTransfer(v10, &EventDescriptor, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
