/*
 * XREFs of ?CancelSwipe@TabletModeViewManager@@UEAAJXZ @ 0x18045E830
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeViewManager::CancelSwipe(TabletModeViewManager *this)
{
  unsigned __int64 celemCapacity; // rcx

  celemCapacity = this->_rgPublish._celemCapacity;
  if ( !celemCapacity )
    return 2147943568LL;
  if ( !this->gap58 )
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)celemCapacity + 48LL))(celemCapacity);
  return 0LL;
}
