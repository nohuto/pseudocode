/*
 * XREFs of ?HandleAutoRotationLock@TabletModePositioner@@AEAAXXZ @ 0x180458664
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x180455ADC (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TabletModePositioner::HandleAutoRotationLock(TabletModePositioner *this)
{
  bool v2; // di

  v2 = 0;
  if ( this->m_appLayout.ptr_->ShouldLockAutoRotation(this->m_appLayout.ptr_) )
  {
    if ( this->m_autoRotationLockActive )
      return;
    v2 = this->m_rotationManager.ptr_->LockAutoRotation(this->m_rotationManager.ptr_) >= 0;
  }
  else
  {
    if ( !this->m_autoRotationLockActive )
      return;
    this->m_rotationManager.ptr_->UnlockAutoRotation(this->m_rotationManager.ptr_);
  }
  this->m_autoRotationLockActive = v2;
}
