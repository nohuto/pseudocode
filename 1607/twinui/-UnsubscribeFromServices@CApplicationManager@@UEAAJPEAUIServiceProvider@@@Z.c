/*
 * XREFs of ?UnsubscribeFromServices@CApplicationManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802929D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA0D8 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Window.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180135FD0 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplicationManager::UnsubscribeFromServices(CApplicationManager *this, struct IServiceProvider *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // [rsp+60h] [rbp+20h] BYREF
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+78h] [rbp+38h] BYREF

  v11 = 0LL;
  if ( *((_DWORD *)this + 160) )
  {
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v11);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v11) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 32LL))(v11, *((unsigned int *)this + 160));
  }
  v4 = *((_QWORD *)this + 56);
  if ( v4 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 176LL))(v4, *((unsigned int *)this + 165));
  if ( *((_DWORD *)this + 167) )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           &v9) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 32LL))(v9, *((unsigned int *)this + 167));
      *((_DWORD *)this + 167) = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  }
  if ( *((_QWORD *)this + 84) )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v9);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_ViewEventDispatcher,
           &GUID_d251dadd_32f5_440a_9365_a19238173a2a,
           &v9) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 56LL))(v9, *((_QWORD *)this + 84));
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v9);
  }
  v10 = 0LL;
  if ( *((_DWORD *)this + 166) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &IID_IImmersiveSessionIdleDetector,
           &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
           &v10) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 40LL))(v10, *((unsigned int *)this + 166));
      *((_DWORD *)this + 166) = 0;
    }
  }
  v5 = *((_QWORD *)this + 52);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
  if ( *((_QWORD *)this + 53) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 54) + 32LL))(*((_QWORD *)this + 54));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 49) + 32LL))(
      *((_QWORD *)this + 49),
      *((_QWORD *)this + 53));
  }
  v6 = *((_QWORD *)this + 51);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
  v7 = *((_QWORD *)this + 58);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 96LL))(v7);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v11);
  return 0LL;
}
