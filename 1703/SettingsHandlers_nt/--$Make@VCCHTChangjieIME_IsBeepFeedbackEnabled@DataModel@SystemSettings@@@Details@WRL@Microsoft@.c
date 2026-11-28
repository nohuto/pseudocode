/*
 * XREFs of ??$Make@VCCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1801229F0
 * Callers:
 *     ?CreateInstance@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013A5DC (-CreateInstance@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18012B434 (--0CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled *v2; // rax
  __int64 IsBeepFeedbackEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled *)operator new(
                                                                             0xF8uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsBeepFeedbackEnabled = SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled::CCHTChangjieIME_IsBeepFeedbackEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsBeepFeedbackEnabled;
  }
  return a1;
}
