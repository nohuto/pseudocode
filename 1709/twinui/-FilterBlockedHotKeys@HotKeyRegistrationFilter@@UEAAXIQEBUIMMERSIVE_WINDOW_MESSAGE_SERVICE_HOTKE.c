/*
 * XREFs of ?FilterBlockedHotKeys@HotKeyRegistrationFilter@@UEAAXIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@AEAV?$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@@Z @ 0x180028EF0
 * Callers:
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180029E40 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 * Callees:
 *     ?IsHotKeyAllowed@HotKeyRegistrationFilter@@UEAA_NW4BlockHotKeyRegistrationFlags@@@Z @ 0x180028FC0 (-IsHotKeyAllowed@HotKeyRegistrationFilter@@UEAA_NW4BlockHotKeyRegistrationFlags@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Reserve@?$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@IEAAX_K@Z @ 0x1804613E4 (-_Reserve@-$vector@QEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V-$allocator@QEBUIM.c)
 */

void __fastcall HotKeyRegistrationFilter::FilterBlockedHotKeys(
        HotKeyRegistrationFilter *this,
        unsigned int cHotkeys,
        const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const pHotkeyRegistration,
        std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const> *filteredHotkeyRegistrationList)
{
  unsigned int v8; // esi
  const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *v9; // r14
  __int64 blockFlags; // rdx
  bool (__fastcall *IsHotKeyAllowed)(struct HotKeyRegistrationFilter *, BlockHotKeyRegistrationFlags); // rax
  bool v12; // al
  unsigned __int64 v13; // rdx
  const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION **Mylast; // rax
  const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION **v15; // rax
  signed __int64 v16; // rdi
  const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION **v17; // rdx
  _QWORD v18[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( cHotkeys )
  {
    v8 = 0;
    v9 = pHotkeyRegistration;
    do
    {
      blockFlags = (unsigned int)v9->blockFlags;
      IsHotKeyAllowed = this->IsHotKeyAllowed;
      if ( IsHotKeyAllowed == HotKeyRegistrationFilter::IsHotKeyAllowed )
        v12 = HotKeyRegistrationFilter::IsHotKeyAllowed(this, (BlockHotKeyRegistrationFlags)blockFlags);
      else
        v12 = IsHotKeyAllowed(this, (BlockHotKeyRegistrationFlags)blockFlags);
      if ( v12 )
      {
        Mylast = filteredHotkeyRegistrationList->_Mylast;
        v18[0] = &pHotkeyRegistration[v8];
        if ( v18 >= Mylast || filteredHotkeyRegistrationList->_Myfirst > v18 )
        {
          if ( Mylast == filteredHotkeyRegistrationList->_Myend )
            std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const>::_Reserve(
              filteredHotkeyRegistrationList,
              v13);
          v15 = filteredHotkeyRegistrationList->_Mylast;
          if ( v15 )
            *v15 = &pHotkeyRegistration[v8];
        }
        else
        {
          v16 = (const IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION **)v18
              - filteredHotkeyRegistrationList->_Myfirst;
          if ( Mylast == filteredHotkeyRegistrationList->_Myend )
            std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const>::_Reserve(
              filteredHotkeyRegistrationList,
              v13);
          v17 = filteredHotkeyRegistrationList->_Mylast;
          if ( v17 )
            *v17 = filteredHotkeyRegistrationList->_Myfirst[v16];
        }
        ++filteredHotkeyRegistrationList->_Mylast;
      }
      ++v8;
      ++v9;
    }
    while ( v8 < cHotkeys );
  }
}
