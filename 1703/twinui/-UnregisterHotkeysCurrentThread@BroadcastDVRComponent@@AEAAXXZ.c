/*
 * XREFs of ?UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ @ 0x1800610CC
 * Callers:
 *     ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z @ 0x1800643F0 (-RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z.c)
 *     ?UnsubscribeFromServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801F0C50 (-UnsubscribeFromServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BroadcastDVRComponent::UnregisterHotkeysCurrentThread(BroadcastDVRComponent *this)
{
  IPrivilegedHotkeyOperations *ptr; // rcx

  if ( this->_dwHotKeyNotificationCookie )
  {
    ptr = this->_spHotkeyService.ptr_;
    if ( ptr )
    {
      ((void (__fastcall *)(IPrivilegedHotkeyOperations *))ptr->UnrequestPrivilegedHotkeys)(ptr);
      this->_dwHotKeyNotificationCookie = 0;
      this->_eHotkeyRegistrations = NoneRegistered;
    }
  }
}
