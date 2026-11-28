/*
 * XREFs of ??$Make@VCSlideshowEnabledOnBattery@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowEnabledOnBattery@Personalization@SystemSettings@@@12@XZ @ 0x180189584
 * Callers:
 *     ?CreateInstance@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18018A8A0 (-CreateInstance@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@SAJPEBUSettingDBItem@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ @ 0x180189D7C (--0CSlideshowEnabledOnBattery@Personalization@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::CSlideshowEnabledOnBattery>(
        __int64 *a1)
{
  SystemSettings::Personalization::CSlideshowEnabledOnBattery *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::CSlideshowEnabledOnBattery *)operator new(
                                                                        0xC8uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::CSlideshowEnabledOnBattery::CSlideshowEnabledOnBattery(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
