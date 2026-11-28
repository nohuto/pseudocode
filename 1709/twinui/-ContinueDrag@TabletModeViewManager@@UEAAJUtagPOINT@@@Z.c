/*
 * XREFs of ?ContinueDrag@TabletModeViewManager@@UEAAJUtagPOINT@@@Z @ 0x180424420
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeViewManager::ContinueDrag(TabletModeViewManager *this, tagPOINT pt)
{
  CImmersiveShellComponent::ISC_SERVICE *parray; // r9

  parray = this->_rgPublish._parray;
  if ( !parray )
    return 2147943568LL;
  if ( !this->gap50 )
    (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, _QWORD, tagPOINT))(*(_QWORD *)&parray->guidService.Data1
                                                                                      + 32LL))(
      this->_rgPublish._parray,
      0LL,
      pt);
  return 0LL;
}
