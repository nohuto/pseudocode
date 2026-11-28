/*
 * XREFs of ??$Make@VCCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18013EAF0
 * Callers:
 *     ?CreateInstance@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x180156824 (-CreateInstance@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUIS.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180143D20 (--0CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled *v2; // rax
  __int64 IsInputHistoryEnabled; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled *)operator new(
                                                                             0x100uLL,
                                                                             (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    IsInputHistoryEnabled = SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::CCHTBopomofoIME_IsInputHistoryEnabled(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsInputHistoryEnabled;
  }
  return a1;
}
