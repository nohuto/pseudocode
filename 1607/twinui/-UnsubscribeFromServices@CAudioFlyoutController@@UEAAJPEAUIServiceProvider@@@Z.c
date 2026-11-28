/*
 * XREFs of ?UnsubscribeFromServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z @ 0x18053D5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180135FD0 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x180137220 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAudioFlyoutController::UnsubscribeFromServices(
        CAudioFlyoutController *this,
        struct IServiceProvider *a2)
{
  __int64 v5; // [rsp+40h] [rbp+10h] BYREF
  __int64 v6; // [rsp+48h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 24) )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_IImmersiveMonitorService,
           &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
           &v6) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, *((unsigned int *)this + 24));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
  }
  if ( *((_DWORD *)this + 25) )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v6);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v6) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, *((unsigned int *)this + 25));
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v6);
  }
  v5 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
  if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         &v5) >= 0 )
  {
    if ( *((_DWORD *)this + 26) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
    if ( *((_DWORD *)this + 27) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
  }
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
    (wil::details **)this + 14,
    0LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v5);
  return 0LL;
}
