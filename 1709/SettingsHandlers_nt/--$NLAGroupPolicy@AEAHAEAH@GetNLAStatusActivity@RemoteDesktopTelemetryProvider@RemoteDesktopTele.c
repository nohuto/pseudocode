/*
 * XREFs of ??$NLAGroupPolicy@AEAHAEAH@GetNLAStatusActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXAEAH0@Z @ 0x18002EF8C
 * Callers:
 *     ?GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ @ 0x180031ED0 (-GetValue@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvider_t@@XZ @ 0x1800332C0 (-Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvid.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 */

int __fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::GetNLAStatusActivity::NLAGroupPolicy<int &,int &>(
        _DWORD *a1,
        _DWORD *a2)
{
  const struct _TlgProvider_t *v4; // rax
  bool v5; // zf
  bool v7; // [rsp+30h] [rbp-68h] BYREF
  bool v8; // [rsp+31h] [rbp-67h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  bool *v10; // [rsp+60h] [rbp-38h]
  __int64 v11; // [rsp+68h] [rbp-30h]
  bool *v12; // [rsp+70h] [rbp-28h]
  __int64 v13; // [rsp+78h] [rbp-20h]

  v4 = SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v11 = 1LL;
    v5 = *a1 == 0;
    v10 = &v7;
    v7 = !v5;
    v12 = &v8;
    v5 = *a2 == 0;
    v13 = 1LL;
    v8 = !v5;
    LODWORD(v4) = TlgWrite(v4, &unk_1802FFDBF, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v4;
}
