/*
 * XREFs of ??$Make@VWelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@@12@XZ @ 0x180170A14
 * Callers:
 *     ?CreateInstance@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180171140 (-CreateInstance@WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@SAJPEBUSet.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@QEAA@XZ @ 0x180170D48 (--0WelcomeScreenChooseBackgroundCategory@Personalization@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory>(
        __int64 *a1)
{
  SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory *)operator new(
                                                                                   0xE0uLL,
                                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::WelcomeScreenChooseBackgroundCategory::WelcomeScreenChooseBackgroundCategory(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
