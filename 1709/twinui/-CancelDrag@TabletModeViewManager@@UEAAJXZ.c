/*
 * XREFs of ?CancelDrag@TabletModeViewManager@@UEAAJXZ @ 0x180424320
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeViewManager::CancelDrag(TabletModeViewManager *this)
{
  CImmersiveShellComponent::ISC_SERVICE *parray; // rcx

  parray = this->_rgPublish._parray;
  if ( !parray )
    return 2147943568LL;
  if ( !this->gap50 )
    (*(void (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *))(*(_QWORD *)&parray->guidService.Data1 + 48LL))(parray);
  return 0LL;
}
