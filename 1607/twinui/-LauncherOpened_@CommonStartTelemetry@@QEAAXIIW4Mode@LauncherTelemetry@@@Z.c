/*
 * XREFs of ?LauncherOpened_@CommonStartTelemetry@@QEAAXIIW4Mode@LauncherTelemetry@@@Z @ 0x1803FBCF4
 * Callers:
 *     ?ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18004EC80 (-ShowStartView@XamlLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@.c)
 * Callees:
 *     ?Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ @ 0x180128B78 (-Instance@CommonStartTelemetryLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

char __fastcall CommonStartTelemetry::LauncherOpened_(__int64 a1, int a2, int a3, int a4)
{
  struct CommonStartTelemetryLogging *v5; // rax
  const struct _TlgProvider_t *v6; // rcx
  const struct _TlgProvider_t *v7; // rcx
  int v9; // [rsp+38h] [rbp-19h] BYREF
  _BYTE v10[32]; // [rsp+48h] [rbp-9h] BYREF
  int *v11; // [rsp+68h] [rbp+17h]
  __int64 v12; // [rsp+70h] [rbp+1Fh]
  int *v13; // [rsp+78h] [rbp+27h]
  __int64 v14; // [rsp+80h] [rbp+2Fh]
  int *v15; // [rsp+88h] [rbp+37h]
  __int64 v16; // [rsp+90h] [rbp+3Fh]
  int v17; // [rsp+C0h] [rbp+6Fh] BYREF
  int v18; // [rsp+C8h] [rbp+77h] BYREF

  v18 = a3;
  v17 = a2;
  v5 = CommonStartTelemetryLogging::Instance();
  v6 = (const struct _TlgProvider_t *)*((_QWORD *)v5 + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    LOBYTE(v5) = TlgKeywordOn(v6, 0x400000000000uLL);
    if ( (_BYTE)v5 )
    {
      v12 = 4LL;
      v11 = &v17;
      v13 = &v18;
      v15 = &v9;
      v14 = 4LL;
      v9 = a4;
      v16 = 4LL;
      LOBYTE(v5) = TlgWrite(v7, &unk_18068FEFC, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v10);
    }
  }
  return (char)v5;
}
