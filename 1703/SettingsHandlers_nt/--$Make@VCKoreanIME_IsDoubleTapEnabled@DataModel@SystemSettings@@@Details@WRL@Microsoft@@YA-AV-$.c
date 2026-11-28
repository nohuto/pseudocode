/*
 * XREFs of ??$Make@VCKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180123C80
 * Callers:
 *     ?CreateInstance@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013B420 (-CreateInstance@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18012C2E4 (--0CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled *v2; // rax
  __int64 IsDoubleTapEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled *)operator new(
                                                                     0xF8uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsDoubleTapEnabled = SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled::CKoreanIME_IsDoubleTapEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsDoubleTapEnabled;
  }
  return a1;
}
