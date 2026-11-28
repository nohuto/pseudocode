/*
 * XREFs of ??$Make@VCKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180140538
 * Callers:
 *     ?CreateInstance@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180158AC8 (-CreateInstance@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetti.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801450F8 (--0CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *v2; // rax
  __int64 IsExtendedHanjaEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *)operator new(
                                                                         0xF8uLL,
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
