/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003A440
 * Callers:
 *     ??$Make@VRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@@12@XZ @ 0x18003945C (--$Make@VRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$V@Details@WRL@Micro.c)
 *     ?EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ @ 0x18003B4B0 (-EnsureRegistrySetting@SettingsManager@TextInputSettings@WindowsInternal@@YAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 72LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
