/*
 * XREFs of ??$Make@VCJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@@12@XZ @ 0x1801400B0
 * Callers:
 *     ?CreateInstance@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x180158568 (-CreateInstance@CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@SAJPEBGPEBUListOptions.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@QEAA@XZ @ 0x180144CA8 (--0CJapaneseIME_UseCloudSuggestion@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CJapaneseIME_UseCloudSuggestion>(
        __int64 *a1)
{
  SystemSettings::DataModel::CJapaneseIME_UseCloudSuggestion *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CJapaneseIME_UseCloudSuggestion *)operator new(
                                                                       0x128uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CJapaneseIME_UseCloudSuggestion::CJapaneseIME_UseCloudSuggestion(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
