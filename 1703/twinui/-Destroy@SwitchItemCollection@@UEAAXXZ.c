/*
 * XREFs of ?Destroy@SwitchItemCollection@@UEAAXXZ @ 0x1800F23E0
 * Callers:
 *     ??1MultitaskingData@@EEAA@XZ @ 0x1800F14F4 (--1MultitaskingData@@EEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SwitchItemCollection::Destroy(SwitchItemCollection *this)
{
  if ( this->_dwApplicationViewRegistrationCookie )
  {
    ((void (__fastcall *)(IApplicationViewVisibilityDebouncedNotificationService *))this->_spViewNotifications.ptr_->UnregisterForApplicationViewChanges)(this->_spViewNotifications.ptr_);
    this->_dwApplicationViewRegistrationCookie = 0;
  }
}
