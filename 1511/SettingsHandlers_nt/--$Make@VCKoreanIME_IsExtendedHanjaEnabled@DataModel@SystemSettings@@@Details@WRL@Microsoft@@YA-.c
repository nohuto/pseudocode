/*
 * XREFs of ??$Make@VCKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180131794
 * Callers:
 *     ?CreateInstance@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013EDCC (-CreateInstance@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetti.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801339A0 (--0CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *v2; // rax
  __int64 IsExtendedHanjaEnabled; // rbp

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *)operator new(
                                                                         0xE8uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsExtendedHanjaEnabled = SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::CKoreanIME_IsExtendedHanjaEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsExtendedHanjaEnabled;
  }
  return a1;
}
