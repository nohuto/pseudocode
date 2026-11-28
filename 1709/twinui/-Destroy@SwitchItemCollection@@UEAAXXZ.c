/*
 * XREFs of ?Destroy@SwitchItemCollection@@UEAAXXZ @ 0x1800D39D0
 * Callers:
 *     ??1MultitaskingData@@EEAA@XZ @ 0x1800BBC50 (--1MultitaskingData@@EEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SwitchItemCollection::Destroy(SwitchItemCollection *this)
{
  if ( this->_dwApplicationViewRegistrationCookie )
  {
    ((void (__fastcall *)(IApplicationViewVisibilityDebouncedNotificationService *))this->_spViewNotifications.ptr_->UnregisterForApplicationViewChanges)(this->_spViewNotifications.ptr_);
    this->_dwApplicationViewRegistrationCookie = 0;
  }
}
