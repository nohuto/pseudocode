/*
 * XREFs of ??$Make@VCCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800E1D08
 * Callers:
 *     ?CreateInstance@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F8274 (-CreateInstance@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E973C (--0CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled *v2; // rax
  SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled *v3; // rbx
  __int64 IsBeepFeedbackEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled *)operator new(
                                                                             0x108uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x108uLL);
    IsBeepFeedbackEnabled = SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled::CCHTChangjieIME_IsBeepFeedbackEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsBeepFeedbackEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
