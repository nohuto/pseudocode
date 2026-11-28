/*
 * XREFs of ?ShellExtensionList_@Shell32LoggingTelemetry@@QEAAXPEBG0K0H@Z @ 0x1800AC964
 * Callers:
 *     ??$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA_N@Z @ 0x1800ADAE8 (--$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA.c)
 *     ??$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0AEAKAEAY0BAE@G$$QEA_N@Z @ 0x180292CF4 (--$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0A.c)
 * Callees:
 *     ?Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ @ 0x1800AC534 (-Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall Shell32LoggingTelemetry::ShellExtensionList_(
        Shell32LoggingTelemetry *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        const unsigned __int16 *pwsz,
        int a6)
{
  struct Shell32LoggingTelemetry *v9; // rax
  int v10; // r11d
  TraceLoggingHProvider v11; // r10
  int v12; // [rsp+30h] [rbp-59h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v15[16]; // [rsp+70h] [rbp-19h] BYREF
  int *v16; // [rsp+80h] [rbp-9h]
  int v17; // [rsp+88h] [rbp-1h]
  int v18; // [rsp+8Ch] [rbp+3h]
  _BYTE v19[16]; // [rsp+90h] [rbp+7h] BYREF
  int *v20; // [rsp+A0h] [rbp+17h]
  int v21; // [rsp+A8h] [rbp+1Fh]
  int v22; // [rsp+ACh] [rbp+23h]

  v9 = Shell32LoggingTelemetry::Instance();
  if ( **((_DWORD **)v9 + 1) > 5u )
  {
    if ( TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x400000000000uLL) )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, a3);
      v18 = 0;
      v16 = &v12;
      v12 = a4;
      v17 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, pwsz);
      v22 = 0;
      v20 = &a6;
      v21 = v10;
      TlgWrite(v11, &unk_180646840, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
