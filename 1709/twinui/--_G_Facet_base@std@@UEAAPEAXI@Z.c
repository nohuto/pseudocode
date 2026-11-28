/*
 * XREFs of ??_G_Facet_base@std@@UEAAPEAXI@Z @ 0x180028EC0
 * Callers:
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180029E40 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 *     ??1?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@QEAA@XZ @ 0x180161F7C (--1-$unique_ptr@VIHotKeyRegistrationFilter@@U-$default_delete@VIHotKeyRegistrationFilter@@@std@@.c)
 * Callees:
 *     <none>
 */

IHotKeyRegistrationFilter *__fastcall std::_Facet_base::`scalar deleting destructor'(
        IHotKeyRegistrationFilter *this,
        char a2)
{
  this->__vftable = (IHotKeyRegistrationFilter_vtbl *)std::_Facet_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
