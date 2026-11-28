/*
 * XREFs of ?_CreateLayoutService@CLockScreenCallBroker@@AEAAJXZ @ 0x18040AAFC
 * Callers:
 *     ?DisplaySettingsChange@CLockScreenCallBroker@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18040A5D0 (-DisplaySettingsChange@CLockScreenCallBroker@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenCallBroker::_CreateLayoutService(CLockScreenCallBroker *this)
{
  __int64 *v1; // rsi
  __int64 v3; // rcx
  int v4; // ebx
  int v5; // eax
  __int64 v6; // rbx

  v1 = (__int64 *)((char *)this + 320);
  v3 = *((_QWORD *)this + 40);
  v4 = 0;
  if ( !v3 )
    goto LABEL_5;
  if ( *((_DWORD *)this + 64) )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
    *((_DWORD *)this + 64) = 0;
    v4 = v5;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v1);
  if ( v4 >= 0 )
  {
LABEL_5:
    v6 = *((_QWORD *)this + 38);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v1);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, __int64 *))(*(_QWORD *)v6 + 72LL))(
           v6,
           0LL,
           &SID_ImmersiveLayout,
           &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
           v1);
    if ( v4 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64, char *, char *))(*(_QWORD *)*v1 + 40LL))(
                             *v1,
                             10LL,
                             (char *)this + 56,
                             (char *)this + 256);
  }
  return (unsigned int)v4;
}
