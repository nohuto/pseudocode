/*
 * XREFs of ?RuntimeClassInitialize@VirtualDesktopItemCollection@@QEAAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800F2A18
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopItemCollection@@V1@AEAPEAUIVirtualDesktopItemFactory@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopItemCollection@@AEAPEAUIVirtualDesktopItemFactory@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopNotificationService@@@Z @ 0x1800F46A8 (--$MakeAndInitialize@VVirtualDesktopItemCollection@@V1@AEAPEAUIVirtualDesktopItemFactory@@AEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18005DB20 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopManagerInternal@@@Z @ 0x180079EE4 (--4-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopMana.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F0D68 (-InternalRelease@-$ComPtr@UIVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@I_N@Z @ 0x1800F28C0 (-_AddDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@I_N@Z.c)
 *     EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register_0 @ 0x1800F2CB8 (EventRegistrationHelpers--EventListener_IVirtualDesktopNotificationService_IVirtual_ea_1800F2CB8.c)
 *     ?GetDesktops@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800F4430 (-GetDesktops@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopItemCollection::RuntimeClassInitialize(
        VirtualDesktopItemCollection *this,
        IVirtualDesktopItemFactory *pVirtualDesktopItemFactory,
        CVirtualDesktopManager *pVirtualDesktopManager,
        IVirtualDesktopNotificationService *pVirtualDesktopNotifications)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  HRESULT (__fastcall *GetDesktops)(IVirtualDesktopManagerInternal *, IObjectArray **); // rax
  int Desktops; // eax
  int v11; // eax
  unsigned int v12; // edi
  CEnumerableObjectCollection *ptr; // rbx
  HRESULT (__fastcall *GetAt)(CEnumerableObjectCollection *, unsigned int, const _GUID *, void **); // rax
  int v15; // eax
  int v16; // eax
  HRESULT v18; // r9d
  unsigned int v19; // edx
  HRESULT v20; // r9d
  unsigned int v21; // edx
  Microsoft::WRL::ComPtr<IObjectArray> spDesktops; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int cDesktops; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> spDesktop; // [rsp+68h] [rbp+28h] BYREF

  if ( this->_spVirtualDesktopItemFactory.ptr_ != pVirtualDesktopItemFactory )
  {
    if ( pVirtualDesktopItemFactory )
      pVirtualDesktopItemFactory->AddRef(pVirtualDesktopItemFactory);
    spDesktop.ptr_ = (IVirtualDesktop *)this->_spVirtualDesktopItemFactory.ptr_;
    this->_spVirtualDesktopItemFactory.ptr_ = pVirtualDesktopItemFactory;
    Microsoft::WRL::ComPtr<IVirtualDesktopItemFactory>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopItemFactory> *)&spDesktop);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::operator=(
    &this->_spVirtualDesktopManager,
    pVirtualDesktopManager);
  v7 = EventRegistrationHelpers::EventListener_IVirtualDesktopNotificationService_IVirtualDesktopNotification_VirtualDesktopNotificationForwarderHelper__anonymous_namespace_::VirtualDesktopNotificationRegistration___::Register_0((IVirtualDesktopNotificationService *)&this->_virtualDesktopNotificationListener);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3Bu,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
      v7);
    return v8;
  }
  spDesktops.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spDesktops);
  GetDesktops = pVirtualDesktopManager->GetDesktops;
  if ( (char *)GetDesktops == (char *)CVirtualDesktopManager::GetDesktops )
    Desktops = CVirtualDesktopManager::GetDesktops(pVirtualDesktopManager, &spDesktops.ptr_);
  else
    Desktops = GetDesktops(pVirtualDesktopManager, &spDesktops.ptr_);
  v8 = Desktops;
  if ( Desktops < 0 )
  {
    v18 = Desktops;
    v19 = 62;
  }
  else
  {
    v11 = spDesktops.ptr_->GetCount(spDesktops.ptr_, &cDesktops);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v12 = 0;
      if ( cDesktops )
      {
        while ( 1 )
        {
          spDesktop.ptr_ = 0LL;
          ptr = (CEnumerableObjectCollection *)spDesktops.ptr_;
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spDesktop);
          GetAt = (HRESULT (__fastcall *)(CEnumerableObjectCollection *, unsigned int, const _GUID *, void **))ptr->GetAt;
          v15 = GetAt == CEnumerableObjectCollection::GetAt
              ? CEnumerableObjectCollection::GetAt(
                  ptr,
                  v12,
                  &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4,
                  (void **)&spDesktop.ptr_)
              : GetAt(ptr, v12, &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4, (void **)&spDesktop.ptr_);
          v8 = v15;
          if ( v15 < 0 )
            break;
          v16 = VirtualDesktopItemCollection::_AddDesktopItem(this, spDesktop.ptr_, v12, 1);
          v8 = v16;
          if ( v16 < 0 )
          {
            v20 = v16;
            v21 = 70;
            goto LABEL_27;
          }
          Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spDesktop);
          if ( ++v12 >= cDesktops )
            goto LABEL_16;
        }
        v20 = v15;
        v21 = 69;
LABEL_27:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v21,
          "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
          v20);
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spDesktop);
      }
      else
      {
LABEL_16:
        v8 = 0;
      }
      goto LABEL_17;
    }
    v18 = v11;
    v19 = 65;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v19,
    "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
    v18);
LABEL_17:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spDesktops);
  return v8;
}
