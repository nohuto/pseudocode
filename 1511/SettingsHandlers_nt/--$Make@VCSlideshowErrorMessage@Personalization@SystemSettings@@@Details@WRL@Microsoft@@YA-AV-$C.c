/*
 * XREFs of ??$Make@VCSlideshowErrorMessage@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowErrorMessage@Personalization@SystemSettings@@@12@XZ @ 0x180165BA4
 * Callers:
 *     ?CreateInstance@CSlideshowErrorMessage@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801676C0 (-CreateInstance@CSlideshowErrorMessage@Personalization@SystemSettings@@SAJPEBUSettingDBItem@Data.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ @ 0x180166AA4 (--0CSlideshowErrorMessage@Personalization@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::CSlideshowErrorMessage>(__int64 *a1)
{
  SystemSettings::Personalization::CSlideshowErrorMessage *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::CSlideshowErrorMessage *)operator new(
                                                                    0xD8uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::CSlideshowErrorMessage::CSlideshowErrorMessage(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
