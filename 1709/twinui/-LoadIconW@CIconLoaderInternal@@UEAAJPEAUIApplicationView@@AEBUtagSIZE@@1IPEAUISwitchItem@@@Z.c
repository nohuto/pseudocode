/*
 * XREFs of ?LoadIconW@CIconLoaderInternal@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z @ 0x1800D00B0
 * Callers:
 *     ?LoadIconW@SwitchItem@@UEAAJAEBUtagSIZE@@0IPEAUIIconLoaderInternal@@@Z @ 0x1800D0050 (-LoadIconW@SwitchItem@@UEAAJAEBUtagSIZE@@0IPEAUIIconLoaderInternal@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewIconLoaderNotifications@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D0380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_1800D0380.c)
 *     ?LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@UtagSIZE@@1IPEAUIApplicationViewIconLoaderNotifications@@@Z @ 0x1800D05F0 (-LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@UtagSIZE@@1IPEAUIApplicationViewIconLoaderNot.c)
 *     CIconLoadingNotificationCallback_CreateInstance__lambda_456e5ff184e6c0b451f61a85fda58e65___ @ 0x1800D070C (CIconLoadingNotificationCallback_CreateInstance__lambda_456e5ff184e6c0b451f61a85fda58e65___.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconLoaderInternal::LoadIconW(
        CIconLoaderInternal *this,
        _GUID *pView,
        const tagSIZE *desiredSize,
        const tagSIZE *win8IconSize,
        unsigned int dpi,
        ISwitchItem *pItem)
{
  IWICImagingFactory *ptr; // rbx
  ISwitchItem *v11; // rdi
  HRESULT v12; // esi
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer v13; // r10
  tagSIZE v14; // r9
  tagSIZE v15; // r8
  HRESULT (__fastcall *v16)(CIconLoader *, IApplicationView *, tagSIZE, tagSIZE, unsigned int, IApplicationViewIconLoaderNotifications *); // rax
  HRESULT IconW; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewIconLoaderNotifications> *v18; // rcx
  void (*Release)(void); // rax
  CIconLoaderInternal::LoadIconW::__l4::<lambda_456e5ff184e6c0b451f61a85fda58e65> callback; // [rsp+40h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationViewIconLoaderNotifications> spCallback; // [rsp+80h] [rbp+8h] BYREF

  ptr = (IWICImagingFactory *)this->m_iconLoader.ptr_;
  if ( ptr )
    ptr->AddRef(this->m_iconLoader.ptr_);
  v11 = pItem;
  if ( pItem )
    pItem->AddRef(pItem);
  spCallback.ptr_ = 0LL;
  callback.spItem.ptr_ = v11;
  if ( v11 )
    v11->AddRef(v11);
  callback.wicFactory.ptr_ = ptr;
  if ( ptr )
    ptr->AddRef(ptr);
  v12 = CIconLoadingNotificationCallback_CreateInstance__lambda_456e5ff184e6c0b451f61a85fda58e65_(
          &callback,
          pView,
          (void **)&spCallback.ptr_);
  if ( ptr )
    ptr->Release(ptr);
  if ( v11 )
    v11->Release(v11);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xB6u,
      "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp",
      v12);
  }
  else
  {
    v13.refCount = (unsigned __int64)this->refCount_;
    v14 = *win8IconSize;
    v15 = *desiredSize;
    v16 = *(HRESULT (__fastcall **)(CIconLoader *, IApplicationView *, tagSIZE, tagSIZE, unsigned int, IApplicationViewIconLoaderNotifications *))(*(_QWORD *)v13.refCount + 24LL);
    if ( v16 == CIconLoader::LoadIconW )
      IconW = CIconLoader::LoadIconW(
                (CIconLoader *)this->refCount_.refCount,
                (IApplicationView *)pView,
                v15,
                v14,
                dpi,
                spCallback.ptr_);
    else
      IconW = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))v16)(
                (Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer)v13.refCount,
                pView,
                v15,
                v14,
                dpi,
                spCallback.ptr_);
    v12 = IconW;
    if ( IconW < 0 )
      wil::details::in1diag3::Return_Hr(retaddr, 0xB8u, "shell\\twinui\\multitaskingview\\lib\\iconloader.cpp", IconW);
  }
  v18 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewIconLoaderNotifications> *)spCallback.ptr_;
  if ( spCallback.ptr_ )
  {
    spCallback.ptr_ = 0LL;
    Release = (void (*)(void))v18->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewIconLoaderNotifications>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewIconLoaderNotifications>::Release(v18);
    else
      Release();
  }
  if ( v11 )
    v11->Release(v11);
  if ( ptr )
    ptr->Release(ptr);
  return (unsigned int)v12;
}
