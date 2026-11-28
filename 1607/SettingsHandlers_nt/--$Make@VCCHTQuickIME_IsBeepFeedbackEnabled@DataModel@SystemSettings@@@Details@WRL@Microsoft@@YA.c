/*
 * XREFs of ??$Make@VCCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18013F5D0
 * Callers:
 *     ?CreateInstance@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1801578DC (-CreateInstance@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISett.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180144534 (--0CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled *v2; // rax
  __int64 IsBeepFeedbackEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled *)operator new(
                                                                          0xF8uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsBeepFeedbackEnabled = SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled::CCHTQuickIME_IsBeepFeedbackEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsBeepFeedbackEnabled;
  }
  return a1;
}
