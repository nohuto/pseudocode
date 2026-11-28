/*
 * XREFs of ?_AddDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@I_N@Z @ 0x1800F28C0
 * Callers:
 *     ?RuntimeClassInitialize@VirtualDesktopItemCollection@@QEAAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800F2A18 (-RuntimeClassInitialize@VirtualDesktopItemCollection@@QEAAJPEAUIVirtualDesktopItemFactory@@PEAUI.c)
 *     ?VirtualDesktopCreated@VirtualDesktopItemCollection@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x18031F680 (-VirtualDesktopCreated@VirtualDesktopItemCollection@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     SHIsSameObject @ 0x18000AE84 (SHIsSameObject.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentDesktop@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x180068030 (-GetCurrentDesktop@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z @ 0x1800ED6B8 (-_AddItem@ObservableObjectArray@@IEAAJAEBV-$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4Observabl.c)
 *     ?CreateVirtualDesktopItem@VirtualDesktopItemFactory@@UEAAJPEAUIVirtualDesktop@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F0E60 (-CreateVirtualDesktopItem@VirtualDesktopItemFactory@@UEAAJPEAUIVirtualDesktop@@AEBU_GUID@@PEAPEA.c)
 *     ?InternalRelease@?$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F26E8 (-InternalRelease@-$ComPtr@UIObservableItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SetTitle@VirtualDesktopItemCollection@@AEAAXPEAUIVirtualDesktopItem@@@Z @ 0x1800F27A8 (-_SetTitle@VirtualDesktopItemCollection@@AEAAXPEAUIVirtualDesktopItem@@@Z.c)
 *     ??4?$ObservableProperty@_N@@QEAAAEB_N$$QEA_N@Z @ 0x1800F4354 (--4-$ObservableProperty@_N@@QEAAAEB_N$$QEA_N@Z.c)
 *     ??4?$ObservableProperty@I@@QEAAAEBIAEBI@Z @ 0x1800F4394 (--4-$ObservableProperty@I@@QEAAAEBIAEBI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopItemCollection::_AddDesktopItem(
        VirtualDesktopItemCollection *this,
        IVirtualDesktop *pDesktop,
        unsigned int index,
        bool fBulk)
{
  VirtualDesktopItemFactory *ptr; // rbx
  __int64 (__fastcall *CreateVirtualDesktopItem)(VirtualDesktopItemFactory *, IVirtualDesktop *, const _GUID *, void **); // rax
  HRESULT VirtualDesktopItem; // eax
  HRESULT v10; // ebx
  ObservableProperty<unsigned int> *v11; // rax
  VirtualDesktopItemCollection *v12; // rcx
  CVirtualDesktopManager *v13; // rbx
  __int64 (__fastcall *GetCurrentDesktop)(CVirtualDesktopManager *, IVirtualDesktop **); // rax
  HRESULT CurrentDesktop; // eax
  ObservableProperty<bool> *v16; // rax
  Microsoft::WRL::ComPtr<IVirtualDesktop> spCurrentDesktop; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v20; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopItem> spItem; // [rsp+78h] [rbp+38h] BYREF
  unsigned int other; // [rsp+80h] [rbp+40h] BYREF

  other = index;
  ptr = (VirtualDesktopItemFactory *)this->_spVirtualDesktopItemFactory.ptr_;
  spItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  CreateVirtualDesktopItem = (__int64 (__fastcall *)(VirtualDesktopItemFactory *, IVirtualDesktop *, const _GUID *, void **))ptr->CreateVirtualDesktopItem;
  if ( CreateVirtualDesktopItem == VirtualDesktopItemFactory::CreateVirtualDesktopItem )
    VirtualDesktopItem = VirtualDesktopItemFactory::CreateVirtualDesktopItem(
                           ptr,
                           pDesktop,
                           &GUID_8335a836_e567_41a4_8778_62f004524ceb,
                           (void **)&spItem.ptr_);
  else
    VirtualDesktopItem = CreateVirtualDesktopItem(
                           ptr,
                           pDesktop,
                           &GUID_8335a836_e567_41a4_8778_62f004524ceb,
                           (void **)&spItem.ptr_);
  v10 = VirtualDesktopItem;
  if ( VirtualDesktopItem < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4Eu,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
      VirtualDesktopItem);
  }
  else
  {
    v11 = spItem.ptr_->GetIndex(spItem.ptr_);
    ObservableProperty<unsigned int>::operator=(v11, &other);
    VirtualDesktopItemCollection::_SetTitle(v12, spItem.ptr_);
    spCurrentDesktop.ptr_ = 0LL;
    v13 = (CVirtualDesktopManager *)this->_spVirtualDesktopManager.ptr_;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spCurrentDesktop);
    GetCurrentDesktop = (__int64 (__fastcall *)(CVirtualDesktopManager *, IVirtualDesktop **))v13->GetCurrentDesktop;
    if ( GetCurrentDesktop == CVirtualDesktopManager::GetCurrentDesktop )
      CurrentDesktop = CVirtualDesktopManager::GetCurrentDesktop(v13, &spCurrentDesktop.ptr_);
    else
      CurrentDesktop = GetCurrentDesktop(v13, &spCurrentDesktop.ptr_);
    v10 = CurrentDesktop;
    if ( CurrentDesktop < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x54u,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
        CurrentDesktop);
    }
    else
    {
      LOBYTE(v20.ptr_) = (unsigned int)SHIsSameObject(spCurrentDesktop.ptr_, pDesktop) != 0;
      v16 = spItem.ptr_->GetIsActive(spItem.ptr_);
      ObservableProperty<bool>::operator=(v16, (bool *)&v20);
      v20.ptr_ = (IAppLayoutItem *)spItem.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v20);
      v10 = ObservableObjectArray::_AddItem(
              this,
              (const Microsoft::WRL::ComPtr<IObservableItem> *)&v20,
              fBulk ? (IMalloc *)2 : 0);
      Microsoft::WRL::ComPtr<IObservableItem>::InternalRelease((Microsoft::WRL::ComPtr<IObservableItem> *)&v20);
      if ( v10 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x57u,
          "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
          v10);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spCurrentDesktop);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  return (unsigned int)v10;
}
