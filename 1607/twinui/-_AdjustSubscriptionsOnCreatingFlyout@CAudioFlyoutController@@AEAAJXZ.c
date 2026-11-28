/*
 * XREFs of ?_AdjustSubscriptionsOnCreatingFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x18053D728
 * Callers:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x18053D9E8 (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180135FD0 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAudioFlyoutController::_AdjustSubscriptionsOnCreatingFlyout(CAudioFlyoutController *this)
{
  unsigned int v1; // ebx
  HRESULT v3; // ebx
  void *v5; // [rsp+50h] [rbp+20h] BYREF
  void *v6; // [rsp+58h] [rbp+28h] BYREF
  void *ppvOut; // [rsp+60h] [rbp+30h] BYREF

  v1 = *((_DWORD *)this + 29);
  *((_DWORD *)this + 29) = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         (const GUID *const)&SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v1);
  v6 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v6);
  v3 = IUnknown_QueryService(
         *((IUnknown **)this + 1),
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, char *, char *))(*(_QWORD *)v6 + 24LL))(
           v6,
           (char *)this + 64,
           (char *)this + 112);
    if ( v3 >= 0 )
    {
      v5 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v5);
      v3 = IUnknown_QueryService(
             *((IUnknown **)this + 1),
             &IID_IImmersiveWindowMessageService,
             &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
             &v5);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(void *, __int64, char *, char *))(*(_QWORD *)v5 + 24LL))(
               v5,
               26LL,
               (char *)this + 80,
               (char *)this + 120);
        if ( v3 >= 0 )
          v3 = (*(__int64 (__fastcall **)(void *, __int64, char *, char *))(*(_QWORD *)v5 + 24LL))(
                 v5,
                 794LL,
                 (char *)this + 80,
                 (char *)this + 124);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v5);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v6);
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v3;
}
