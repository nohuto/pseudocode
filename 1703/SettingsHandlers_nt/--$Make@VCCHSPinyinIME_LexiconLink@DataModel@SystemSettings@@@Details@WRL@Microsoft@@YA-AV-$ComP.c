/*
 * XREFs of ??$Make@VCCHSPinyinIME_LexiconLink@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_LexiconLink@DataModel@SystemSettings@@@12@XZ @ 0x18011FE34
 * Callers:
 *     ?CreateInstance@CCHSPinyinIME_LexiconLink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013813C (-CreateInstance@CCHSPinyinIME_LexiconLink@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@2.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIME_LexiconLink@DataModel@SystemSettings@@QEAA@XZ @ 0x1801292EC (--0CCHSPinyinIME_LexiconLink@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSPinyinIME_LexiconLink>(__int64 *a1)
{
  SystemSettings::DataModel::CCHSPinyinIME_LexiconLink *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSPinyinIME_LexiconLink *)operator new(
                                                                 0x100uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSPinyinIME_LexiconLink::CCHSPinyinIME_LexiconLink(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
