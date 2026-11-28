/*
 * XREFs of ?TryMoveForegroundToBadgeWindow@EnterpriseChromeManager@@UEAAJXZ @ 0x1802569F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EnterpriseChromeManager::TryMoveForegroundToBadgeWindow(EnterpriseChromeManager *this)
{
  IBadgeWindowController *ptr; // rcx

  ptr = this->m_badgeController.ptr_;
  if ( ptr )
    ptr->TryMoveForegroundToBadgeWindow(ptr);
  return 0LL;
}
