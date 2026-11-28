/*
 * XREFs of ?ShouldForceItemVisible@AllUpViewDismissalAnimationCoordinator@@MEAA_NPEAUISwitchItemElement@@@Z @ 0x18003A6A0
 * Callers:
 *     ?ShouldTreatItemAsMinimized@MultitaskingViewAnimationCoordinatorBase@@MEAA_NPEAUISwitchItemElement@@@Z @ 0x180010AE0 (-ShouldTreatItemAsMinimized@MultitaskingViewAnimationCoordinatorBase@@MEAA_NPEAUISwitchItemEleme.c)
 * Callees:
 *     ?GetSwitchItem@CSwitchItemElement@@UEAA?AV?$ComPtr@UISwitchItem@@@WRL@Microsoft@@XZ @ 0x180011D30 (-GetSwitchItem@CSwitchItemElement@@UEAA-AV-$ComPtr@UISwitchItem@@@WRL@Microsoft@@XZ.c)
 *     SHIsSameObject_0 @ 0x180014874 (SHIsSameObject_0.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall AllUpViewDismissalAnimationCoordinator::ShouldForceItemVisible(
        struct IUnknown **this,
        struct ISwitchItemElement *a2)
{
  char v2; // bl
  char v4; // di
  _QWORD *(__fastcall *v5)(__int64, __int64 *); // rax
  struct IUnknown **v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  LODWORD(v8) = 0;
  v4 = 0;
  if ( !*((_BYTE *)this + 160) && this[24] )
  {
    v4 = 1;
    v5 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 72LL);
    v6 = v5 == CSwitchItemElement::GetSwitchItem
       ? (struct IUnknown **)CSwitchItemElement::GetSwitchItem((__int64)a2, &v8)
       : (struct IUnknown **)v5((__int64)a2, &v8);
    if ( (unsigned int)SHIsSameObject_0(*v6, this[24]) )
      v2 = 1;
  }
  if ( (v4 & 1) != 0 )
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  return v2;
}
