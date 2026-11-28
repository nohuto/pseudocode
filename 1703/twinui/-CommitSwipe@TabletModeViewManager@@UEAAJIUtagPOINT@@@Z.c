/*
 * XREFs of ?CommitSwipe@TabletModeViewManager@@UEAAJIUtagPOINT@@@Z @ 0x18045E8B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeViewManager::CommitSwipe(TabletModeViewManager *this, __int64 pointerId, tagPOINT ptFinal)
{
  unsigned __int64 celemCapacity; // r9

  celemCapacity = this->_rgPublish._celemCapacity;
  if ( !celemCapacity )
    return 2147943568LL;
  if ( !this->gap58 )
    (*(void (__fastcall **)(unsigned __int64, __int64, tagPOINT))(*(_QWORD *)celemCapacity + 40LL))(
      this->_rgPublish._celemCapacity,
      pointerId,
      ptFinal);
  return 0LL;
}
