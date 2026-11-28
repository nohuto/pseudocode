/*
 * XREFs of ?v_ShouldUseGhostWindow@CAppArrangementSingleTransitionTarget@@EEAA_NPEAUIAppLayoutOperationItem@@@Z @ 0x1801B5600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052EF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetSpecialTransitionInfo@CAppTransitionTargetBase@@IEAA?AW4AppTransitionTargetSpecialFlags@@PEAUIApplicationView@@@Z @ 0x1801B49B8 (-_GetSpecialTransitionInfo@CAppTransitionTargetBase@@IEAA-AW4AppTransitionTargetSpecialFlags@@PE.c)
 */

bool __fastcall CAppArrangementSingleTransitionTarget::v_ShouldUseGhostWindow(
        CAppArrangementSingleTransitionTarget *this,
        IAppLayoutOperationItem *pOpItem)
{
  IAppLayoutOperationItem_vtbl *v2; // rax
  bool v4; // bl
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+38h] [rbp+10h] BYREF

  v2 = pOpItem->__vftable;
  v4 = 0;
  spAppView.ptr_ = 0LL;
  if ( v2->GetPresentedNew(pOpItem)
    && (!Geometry::operator==(&this->_rcLayoutOld, &this->_rcLayoutNew) || !pOpItem->GetPresentedOld(pOpItem)) )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
    if ( pOpItem->GetView(pOpItem, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&spAppView) >= 0 )
      v4 = (CAppTransitionTargetBase::_GetSpecialTransitionInfo(this, spAppView.ptr_) & 1) == 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
  return v4;
}
