/*
 * XREFs of ??$Make@VCCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800E17D0
 * Callers:
 *     ?CreateInstance@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F7DAC (-CreateInstance@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E9340 (--0CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled *v2; // rax
  SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled *v3; // rbx
  __int64 IsInputHistoryEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled *)operator new(
                                                                             0x110uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x110uLL);
    IsInputHistoryEnabled = SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::CCHTBopomofoIME_IsInputHistoryEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsInputHistoryEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
