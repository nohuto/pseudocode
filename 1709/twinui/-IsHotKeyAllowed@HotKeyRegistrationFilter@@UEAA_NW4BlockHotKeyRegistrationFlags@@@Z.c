/*
 * XREFs of ?IsHotKeyAllowed@HotKeyRegistrationFilter@@UEAA_NW4BlockHotKeyRegistrationFlags@@@Z @ 0x180028FC0
 * Callers:
 *     ?FilterBlockedHotKeys@HotKeyRegistrationFilter@@UEAAXIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@AEAV?$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@@Z @ 0x180028EF0 (-FilterBlockedHotKeys@HotKeyRegistrationFilter@@UEAAXIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 * Callees:
 *     <none>
 */

char __fastcall HotKeyRegistrationFilter::IsHotKeyAllowed(
        HotKeyRegistrationFilter *this,
        BlockHotKeyRegistrationFlags blockFlags)
{
  char result; // al

  result = 0;
  if ( blockFlags == BHKRF_None || (blockFlags & 1) == 0 && (blockFlags & this->m_blockFlags) == 0 )
    return 1;
  return result;
}
