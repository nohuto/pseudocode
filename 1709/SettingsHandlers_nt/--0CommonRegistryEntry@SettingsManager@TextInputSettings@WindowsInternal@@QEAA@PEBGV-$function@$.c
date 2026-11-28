/*
 * XREFs of ??0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEBGV?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@KAEAK@Z@std@@V?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@KK@Z@5@@Z @ 0x18001493C
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__ @ 0x180002EA0 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_commonRegistryE.c)
 * Callees:
 *     ??1?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@K@Z@std@@QEAA@XZ @ 0x1800395EC (--1-$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@K@Z@s.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v7; // rbx
  __int64 (__fastcall ***v8)(_QWORD, _QWORD *); // rcx
  _QWORD *v9; // rdx
  __int64 (__fastcall ***v10)(_QWORD, _QWORD *); // rcx
  _QWORD *v11; // rdx

  *a1 = L"autoCorrection";
  v7 = a1 + 1;
  a1[4] = 0LL;
  v8 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *))(a3 + 24);
  if ( v8 )
  {
    if ( v8 == (__int64 (__fastcall ***)(_QWORD, _QWORD *))a3 )
      v9 = v7;
    else
      v9 = 0LL;
    v7[3] = (**v8)(v8, v9);
  }
  else
  {
    v7[3] = 0LL;
  }
  a1[8] = 0LL;
  v10 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *))(a4 + 24);
  if ( v10 )
  {
    if ( v10 == (__int64 (__fastcall ***)(_QWORD, _QWORD *))a4 )
      v11 = a1 + 5;
    else
      v11 = 0LL;
    a1[8] = (**v10)(v10, v11);
  }
  else
  {
    a1[8] = 0LL;
  }
  std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::~function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(a3);
  std::function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>::~function<void (WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,unsigned long)>(a4);
  return a1;
}
