/*
 * XREFs of ??$Make@VRadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801BD228
 * Callers:
 *     ?GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801BF650 (-GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHST.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x1801BE0B4 (--0RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@QEAA@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting,>(
        __int64 *a1)
{
  SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *)operator new(
                                                                                                     0x118uLL,
                                                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::RadialControllerAvailableAppsCollectionSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
