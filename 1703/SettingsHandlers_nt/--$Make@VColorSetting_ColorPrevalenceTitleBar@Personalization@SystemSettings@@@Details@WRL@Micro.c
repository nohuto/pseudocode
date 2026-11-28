/*
 * XREFs of ??$Make@VColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@@12@XZ @ 0x18017793C
 * Callers:
 *     ?CreateInstance@ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801796E0 (-CreateInstance@ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@SAJPEBUSett.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@QEAA@XZ @ 0x180178360 (--0ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar>(
        __int64 *a1)
{
  SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar *)operator new(
                                                                                  0xD8uLL,
                                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::ColorSetting_ColorPrevalenceTitleBar::ColorSetting_ColorPrevalenceTitleBar(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
