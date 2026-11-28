/*
 * XREFs of ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x1800C4DD4
 * Callers:
 *     ?ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N@Z @ 0x1800BBB18 (-ApplySettings@CDisplayDataSingleton@@QEAAXPEAUHWND__@@PEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@DisplayLogging@@KAPEAV1@XZ @ 0x1800BF708 (-Instance@DisplayLogging@@KAPEAV1@XZ.c)
 */

char __fastcall DisplayTelemetry::TopologyChangeActivity::TopologyChange(__int64 a1, int a2, int a3, int a4)
{
  struct DisplayLogging *v6; // rax
  const struct _TlgProvider_t *v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  int v10; // [rsp+38h] [rbp-31h] BYREF
  int v11; // [rsp+3Ch] [rbp-2Dh] BYREF
  int v12; // [rsp+40h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-21h] BYREF
  int *v14; // [rsp+68h] [rbp-1h]
  __int64 v15; // [rsp+70h] [rbp+7h]
  int *v16; // [rsp+78h] [rbp+Fh]
  __int64 v17; // [rsp+80h] [rbp+17h]
  int *v18; // [rsp+88h] [rbp+1Fh]
  __int64 v19; // [rsp+90h] [rbp+27h]
  int *v20; // [rsp+98h] [rbp+2Fh]
  __int64 v21; // [rsp+A0h] [rbp+37h]
  int v22; // [rsp+D0h] [rbp+67h] BYREF

  v22 = a2;
  v6 = DisplayLogging::Instance();
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
  if ( *(_DWORD *)v7 > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(v7, 0x400000000000uLL);
    if ( (_BYTE)v6 )
    {
      v15 = 4LL;
      v14 = &v22;
      v16 = &v10;
      v18 = &v11;
      v20 = &v12;
      v10 = a3;
      v17 = 4LL;
      v11 = a4;
      v19 = 4LL;
      v12 = 3;
      v21 = 4LL;
      LOBYTE(v6) = TlgWrite(v8, &unk_180374E4B, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
