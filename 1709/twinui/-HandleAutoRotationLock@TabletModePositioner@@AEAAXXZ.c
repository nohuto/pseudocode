/*
 * XREFs of ?HandleAutoRotationLock@TabletModePositioner@@AEAAXXZ @ 0x18041DE04
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x18041B1FC (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModePositioner::HandleAutoRotationLock(TabletModePositioner *this)
{
  if ( this->m_appLayout.ptr_->ShouldLockAutoRotation(this->m_appLayout.ptr_) )
  {
    if ( !this->m_autoRotationLockActive )
      this->m_autoRotationLockActive = this->m_rotationManager.ptr_->LockAutoRotation(this->m_rotationManager.ptr_) >= 0;
  }
  else if ( this->m_autoRotationLockActive )
  {
    this->m_rotationManager.ptr_->UnlockAutoRotation(this->m_rotationManager.ptr_);
    this->m_autoRotationLockActive = 0;
  }
}
