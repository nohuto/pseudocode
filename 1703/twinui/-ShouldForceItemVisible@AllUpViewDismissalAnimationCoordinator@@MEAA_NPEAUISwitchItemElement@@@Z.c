/*
 * XREFs of ?ShouldForceItemVisible@AllUpViewDismissalAnimationCoordinator@@MEAA_NPEAUISwitchItemElement@@@Z @ 0x1803257C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall AllUpViewDismissalAnimationCoordinator::ShouldForceItemVisible(
        AllUpViewDismissalAnimationCoordinator *this,
        ISwitchItemElement *switchItem)
{
  bool v2; // bl
  char v3; // di
  ISwitchItem *ptr; // rsi
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **v5; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  LODWORD(v7.ptr_) = 0;
  v3 = 0;
  if ( !this->m_isTabletMode )
  {
    ptr = this->m_itemSwitchedTo.ptr_;
    if ( ptr )
    {
      v5 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)switchItem->GetSwitchItem(switchItem, &v7);
      v3 = 1;
      v2 = (unsigned int)SHIsSameObject_4(
                           *v5,
                           (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr) != 0;
    }
  }
  if ( (v3 & 1) != 0 )
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
  return v2;
}
