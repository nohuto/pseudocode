/*
 * XREFs of ??$Make@VCKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800E3038
 * Callers:
 *     ?CreateInstance@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F91E4 (-CreateInstance@CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingIt.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EA5EC (--0CKoreanIME_IsDoubleTapEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled *v2; // rax
  SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled *v3; // rbx
  __int64 IsDoubleTapEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled *)operator new(
                                                                     0x108uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x108uLL);
    IsDoubleTapEnabled = SystemSettings::DataModel::CKoreanIME_IsDoubleTapEnabled::CKoreanIME_IsDoubleTapEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsDoubleTapEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
