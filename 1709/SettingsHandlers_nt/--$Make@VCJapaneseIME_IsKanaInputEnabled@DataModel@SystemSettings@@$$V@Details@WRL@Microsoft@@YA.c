/*
 * XREFs of ??$Make@VCJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800E288C
 * Callers:
 *     ?CreateInstance@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F8BA0 (-CreateInstance@CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISetting.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E9F28 (--0CJapaneseIME_IsKanaInputEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled *v2; // rax
  SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled *v3; // rbx
  __int64 IsKanaInputEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled *)operator new(
                                                                       0x110uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x110uLL);
    IsKanaInputEnabled = SystemSettings::DataModel::CJapaneseIME_IsKanaInputEnabled::CJapaneseIME_IsKanaInputEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsKanaInputEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
