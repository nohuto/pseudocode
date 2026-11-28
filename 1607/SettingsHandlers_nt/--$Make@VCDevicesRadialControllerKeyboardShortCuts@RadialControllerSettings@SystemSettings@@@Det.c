/*
 * XREFs of ??$Make@VCDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x18023C5E8
 * Callers:
 *     ?GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@DataModel@3@@Z @ 0x18023E900 (-GetSetting@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings.c)
 *     ?CreateInstance@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180241770 (-CreateInstance@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSetting.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@QEAA@XZ @ 0x180240BFC (--0CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts>(
        __int64 *a1)
{
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *)operator new(
                                                                                                0x100uLL,
                                                                                                (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::CDevicesRadialControllerKeyboardShortCuts(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
