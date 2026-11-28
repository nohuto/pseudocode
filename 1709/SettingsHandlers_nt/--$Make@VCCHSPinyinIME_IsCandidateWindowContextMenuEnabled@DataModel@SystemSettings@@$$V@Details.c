/*
 * XREFs of ??$Make@VCCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@@12@XZ @ 0x1800DE100
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x1800F4E9C (-CreateInstance@CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@SAJP.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E6EFC (--0CCHSPinyinIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled *v2; // rax
  SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled *v3; // rbx
  __int64 IsCandidateWindowContextMenuEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled *)operator new(
                                                                                         0x108uLL,
                                                                                         (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x108uLL);
    IsCandidateWindowContextMenuEnabled = SystemSettings::DataModel::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled::CCHSPinyinIME_IsCandidateWindowContextMenuEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = IsCandidateWindowContextMenuEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
