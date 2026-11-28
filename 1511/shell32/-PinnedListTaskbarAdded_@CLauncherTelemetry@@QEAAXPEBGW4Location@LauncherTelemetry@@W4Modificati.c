/*
 * XREFs of ?PinnedListTaskbarAdded_@CLauncherTelemetry@@QEAAXPEBGW4Location@LauncherTelemetry@@W4ModificationType@3@0@Z @ 0x180485DD0
 * Callers:
 *     ??$PinnedListTaskbarAdded@PEBGW4Location@LauncherTelemetry@@W4ModificationType@2@PEAG@CLauncherTelemetry@@SAX$$QEAPEBG$$QEAW4Location@LauncherTelemetry@@$$QEAW4ModificationType@2@$$QEAPEAG@Z @ 0x180484618 (--$PinnedListTaskbarAdded@PEBGW4Location@LauncherTelemetry@@W4ModificationType@2@PEAG@CLauncherT.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x180485104 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 */

char __fastcall CLauncherTelemetry::PinnedListTaskbarAdded_(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        int a4,
        const WCHAR *pwsz)
{
  struct CLauncherTelemetry *v8; // rax
  TraceLoggingHProvider v9; // r10
  int v11; // [rsp+30h] [rbp-41h] BYREF
  int v12; // [rsp+34h] [rbp-3Dh] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-11h] BYREF
  int *v15; // [rsp+70h] [rbp-1h]
  int v16; // [rsp+78h] [rbp+7h]
  int v17; // [rsp+7Ch] [rbp+Bh]
  int *v18; // [rsp+80h] [rbp+Fh]
  int v19; // [rsp+88h] [rbp+17h]
  int v20; // [rsp+8Ch] [rbp+1Bh]
  _BYTE v21[16]; // [rsp+90h] [rbp+1Fh] BYREF

  v8 = CLauncherTelemetry::Instance();
  if ( **((_DWORD **)v8 + 1) > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x400000000000uLL);
    if ( (_BYTE)v8 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, a2);
      v17 = 0;
      v20 = 0;
      v15 = &v12;
      v16 = 4;
      v19 = 4;
      v18 = &v11;
      v12 = a3;
      v11 = a4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, pwsz);
      LOBYTE(v8) = TlgWrite(v9, &unk_180648C72, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v8;
}
