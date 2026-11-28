/*
 * XREFs of ?StartActivity@RegisterWatcherActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@QEAAXXZ @ 0x180033B68
 * Callers:
 *     ??$Start@$$V@RegisterWatcherActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SA?AV0123@XZ @ 0x18002F53C (--$Start@$$V@RegisterWatcherActivity@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@Syste.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800315E4 (-EnsureWatchingCurrentThread@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemet.c)
 *     ?Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvider_t@@XZ @ 0x1800332C0 (-Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAQEBU_TlgProvid.c)
 *     ?zInternalStart@?$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180037264 (-zInternalStart@-$ActivityBase@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSett.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
 *     ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1800B5160 (-_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 */

void __fastcall SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RegisterWatcherActivity::StartActivity(
        SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::RegisterWatcherActivity *this)
{
  __int64 v2; // rcx
  const struct _TlgProvider_t *v3; // rdi
  __int64 v4; // r8
  const GUID *v5; // rcx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v3 = SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Provider(v2);
  if ( *(_DWORD *)v3 > 5u )
  {
    v10 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v9 = 4;
    v4 = *((_QWORD *)this + 6);
    if ( !*(_BYTE *)(v4 + 4) || _TlgGuidIsZero((const struct _GUID *)(v4 + 24)) )
      v5 = 0LL;
    TlgWrite(v3, &unk_1803006C7, (LPCGUID)(v4 + 8), v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
