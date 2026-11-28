/*
 * XREFs of ??$RDPStatusTelemetry@AEAHAEAHAEAHAEAHAEAHAEA_N@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH0000AEA_N@Z @ 0x18002F384
 * Callers:
 *     ?GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x180032060 (-GetValue@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvider_t@@XZ @ 0x1800332C0 (-Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvid.c)
 *     _TlgKeywordOn @ 0x180072BF4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 */

char __fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RDPStatusTelemetry<int &,int &,int &,int &,int &,bool &>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        __int64 a6)
{
  const struct _TlgProvider_t *v10; // rax
  const struct _TlgProvider_t *v11; // rcx
  bool v12; // zf
  bool v14; // [rsp+38h] [rbp-59h] BYREF
  bool v15; // [rsp+39h] [rbp-58h] BYREF
  bool v16; // [rsp+3Ah] [rbp-57h] BYREF
  bool v17; // [rsp+3Bh] [rbp-56h] BYREF
  bool v18; // [rsp+3Ch] [rbp-55h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-49h] BYREF
  bool *v20; // [rsp+68h] [rbp-29h]
  __int64 v21; // [rsp+70h] [rbp-21h]
  bool *v22; // [rsp+78h] [rbp-19h]
  __int64 v23; // [rsp+80h] [rbp-11h]
  bool *v24; // [rsp+88h] [rbp-9h]
  __int64 v25; // [rsp+90h] [rbp-1h]
  bool *v26; // [rsp+98h] [rbp+7h]
  __int64 v27; // [rsp+A0h] [rbp+Fh]
  bool *v28; // [rsp+A8h] [rbp+17h]
  __int64 v29; // [rsp+B0h] [rbp+1Fh]
  __int64 v30; // [rsp+B8h] [rbp+27h]
  __int64 v31; // [rsp+C0h] [rbp+2Fh]

  v10 = SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Provider();
  if ( *(_DWORD *)v10 > 5u )
  {
    LOBYTE(v10) = TlgKeywordOn(v10, 0x400000000000uLL);
    if ( (_BYTE)v10 )
    {
      v12 = *a1 == 0;
      v20 = &v14;
      v22 = &v15;
      v14 = !v12;
      v12 = *a2 == 0;
      v24 = &v16;
      v15 = !v12;
      v26 = &v17;
      v16 = *a3 != 0;
      v21 = 1LL;
      v12 = *a4 == 0;
      v23 = 1LL;
      v17 = !v12;
      v25 = 1LL;
      v12 = *a5 == 0;
      v28 = &v18;
      v18 = !v12;
      v30 = a6;
      v27 = 1LL;
      v29 = 1LL;
      v31 = 1LL;
      LOBYTE(v10) = TlgWrite(v11, &unk_1802FFCA6, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v10;
}
