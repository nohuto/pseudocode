/*
 * XREFs of ?LoadIconW@CIconLoaderInternal@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z @ 0x1800EEEA0
 * Callers:
 *     ?LoadIconW@SwitchItem@@UEAAJAEBUtagSIZE@@0IPEAUIIconLoaderInternal@@@Z @ 0x1800EEC00 (-LoadIconW@SwitchItem@@UEAAJAEBUtagSIZE@@0IPEAUIIconLoaderInternal@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerProxy@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006BC50 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerProxy@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@UtagSIZE@@1IPEAUIApplicationViewIconLoaderNotifications@@@Z @ 0x1800EF310 (-LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@UtagSIZE@@1IPEAUIApplicationViewIconLoaderNot.c)
 *     CIconLoadingNotificationCallback_CreateInstance__lambda_456e5ff184e6c0b451f61a85fda58e65___ @ 0x1800EF42C (CIconLoadingNotificationCallback_CreateInstance__lambda_456e5ff184e6c0b451f61a85fda58e65___.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
  IApplicationViewIconLoaderNotifications *v18; // rcx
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
  v18 = spCallback.ptr_;
  if ( spCallback.ptr_ )
  {
    spCallback.ptr_ = 0LL;
    Release = (void (*)(void))v18->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v18);
    else
      Release();
  }
  if ( v11 )
    v11->Release(v11);
  if ( ptr )
    ptr->Release(ptr);
  return (unsigned int)v12;
}
