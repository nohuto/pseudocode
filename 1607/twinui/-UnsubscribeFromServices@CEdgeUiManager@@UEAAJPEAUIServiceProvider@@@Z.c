/*
 * XREFs of ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18034CC30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ @ 0x18000BB2C (-_DismissAllInputObservers@CEdgeUiManager@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x180135FD0 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x180137220 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ @ 0x18034D2B4 (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AEAAXXZ.c)
 */

__int64 __fastcall CEdgeUiManager::UnsubscribeFromServices(CEdgeUiManager *this, struct IServiceProvider *a2)
{
  CEdgeUiManager *v2; // rsi
  IUnknown **v5; // rdi
  __int64 v6; // r14
  __int64 v7; // rcx
  char *v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  IUnknown *v11; // rcx
  CDCompAbstractThumbnail **v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  int v19; // [rsp+38h] [rbp-18h]

  v2 = (CEdgeUiManager *)((char *)this - 16);
  CEdgeUiManager::_DismissAllInputObservers((CEdgeUiManager *)((char *)this - 16));
  v5 = (IUnknown **)((char *)this + 264);
  v6 = 9LL;
  do
  {
    IUnknown_SetSite(*v5++, 0LL);
    --v6;
  }
  while ( v6 );
  CEdgeUiManager::_UnregisterAllDevicesForEdgeInput(v2);
  v7 = *((_QWORD *)this + 32);
  if ( v7 )
  {
    v8 = (char *)this + 104;
    if ( !v2 )
      v8 = 0LL;
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 32LL))(v7, v8);
    v9 = *((_QWORD *)this + 32);
    if ( v9 )
    {
      *((_QWORD *)this + 32) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  v18 = 0x400000002LL;
  v10 = 0LL;
  v19 = 3;
  do
  {
    v11 = (IUnknown *)*((_QWORD *)this + *((int *)&v18 + v10) + 42);
    if ( v11 )
      IUnknown_SetSite(v11, 0LL);
    ++v10;
  }
  while ( v10 < 3 );
  v12 = (CDCompAbstractThumbnail **)((char *)this + 336);
  v13 = 7LL;
  do
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v12++);
    --v13;
  }
  while ( v13 );
  if ( *((_DWORD *)this + 35) )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &IID_IImmersiveSystemMode,
           &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
           &v18) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, *((unsigned int *)this + 35));
      *((_DWORD *)this + 35) = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  if ( *((_DWORD *)this + 38) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 58) + 32LL))(*((_QWORD *)this + 58));
    *((_DWORD *)this + 38) = 0;
  }
  v14 = *((_QWORD *)this + 58);
  if ( v14 )
  {
    *((_QWORD *)this + 58) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( *((_DWORD *)this + 39) )
  {
    v15 = *((_QWORD *)this + 59);
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 32LL))(v15);
      *((_DWORD *)this + 39) = 0;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 59);
  if ( *((_DWORD *)this + 34) )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v18);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))a2->QueryService)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v18) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, *((unsigned int *)this + 34));
      *((_DWORD *)this + 34) = 0;
    }
    Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&v18);
  }
  if ( *((_DWORD *)this + 36) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 48LL))(*((_QWORD *)this + 57));
    *((_DWORD *)this + 36) = 0;
  }
  if ( *((_DWORD *)this + 37) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 48LL))(*((_QWORD *)this + 57));
    *((_DWORD *)this + 37) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 57);
  if ( *((_DWORD *)this + 40) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 62) + 80LL))(*((_QWORD *)this + 62));
    *((_DWORD *)this + 40) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 62);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
    (wil::details **)this + 66,
    0LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 56);
  v16 = *((_QWORD *)this + 60);
  if ( v16 )
  {
    *((_QWORD *)this + 60) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return 0LL;
}
