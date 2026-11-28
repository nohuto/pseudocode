/*
 * XREFs of ??$Make@VColorSetting_FromBackgroundImage@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_FromBackgroundImage@Personalization@SystemSettings@@@12@XZ @ 0x1801866EC
 * Callers:
 *     ?CreateInstance@ColorSetting_FromBackgroundImage@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180188130 (-CreateInstance@ColorSetting_FromBackgroundImage@Personalization@SystemSettings@@SAJPEBUSettingD.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0ColorSetting_FromBackgroundImage@Personalization@SystemSettings@@QEAA@XZ @ 0x1801870BC (--0ColorSetting_FromBackgroundImage@Personalization@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::ColorSetting_FromBackgroundImage>(
        __int64 *a1)
{
  SystemSettings::Personalization::ColorSetting_FromBackgroundImage *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::ColorSetting_FromBackgroundImage *)operator new(
                                                                              0xD0uLL,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::ColorSetting_FromBackgroundImage::ColorSetting_FromBackgroundImage(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
