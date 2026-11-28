/*
 * XREFs of ??$Make@VStartMoreTilesEnabled@Start@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VStartMoreTilesEnabled@Start@SystemSettings@@@12@XZ @ 0x180200D64
 * Callers:
 *     ?CreateInstance@StartMoreTilesEnabled@Start@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180201B80 (-CreateInstance@StartMoreTilesEnabled@Start@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEA.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0StartMoreTilesEnabled@Start@SystemSettings@@QEAA@XZ @ 0x180201960 (--0StartMoreTilesEnabled@Start@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Start::StartMoreTilesEnabled>(__int64 *a1)
{
  SystemSettings::Start::StartMoreTilesEnabled *v2; // rax
  __int64 started; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::Start::StartMoreTilesEnabled *)operator new(
                                                         0xC0uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    started = SystemSettings::Start::StartMoreTilesEnabled::StartMoreTilesEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = started;
  }
  return a1;
}
