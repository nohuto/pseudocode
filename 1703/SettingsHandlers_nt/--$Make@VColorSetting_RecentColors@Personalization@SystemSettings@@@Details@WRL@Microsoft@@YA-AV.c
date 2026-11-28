/*
 * XREFs of ??$Make@VColorSetting_RecentColors@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VColorSetting_RecentColors@Personalization@SystemSettings@@@12@XZ @ 0x18017E454
 * Callers:
 *     ?CreateInstance@ColorSetting_RecentColors@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18017E850 (-CreateInstance@ColorSetting_RecentColors@Personalization@SystemSettings@@SAJPEBUSettingDBItem@D.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0ColorSetting_RecentColors@Personalization@SystemSettings@@QEAA@XZ @ 0x18017E674 (--0ColorSetting_RecentColors@Personalization@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::ColorSetting_RecentColors>(
        __int64 *a1)
{
  SystemSettings::Personalization::ColorSetting_RecentColors *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::ColorSetting_RecentColors *)operator new(
                                                                       0x128uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::ColorSetting_RecentColors::ColorSetting_RecentColors(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
