/*
 * XREFs of ?CreateInstance@CCHSPinyinIMEData@@SAJPEAPEAV1@@Z @ 0x18012D95C
 * Callers:
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1?GUID_NULL@@3U_GUID@@B@@QEAAJPEAPEAVCCHSPinyinIMEData@@@Z @ 0x1800FE76C (-GetDataInstance@-$CLanguageIMELogicSingleton@VCCHSPinyinIMEData@@$1-GUID_NULL@@3U_GUID@@B@@QEAA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSPinyinIMEData@@QEAA@XZ @ 0x18012C194 (--0CCHSPinyinIMEData@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCHSPinyinIMEData::CreateInstance(struct CCHSPinyinIMEData **a1)
{
  int v2; // edi
  CCHSPinyinIMEData *v3; // rax
  struct CCHSPinyinIMEData *v4; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = (CCHSPinyinIMEData *)operator new(0x418uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v4 = CCHSPinyinIMEData::CCHSPinyinIMEData(v3);
  else
    v4 = 0LL;
  if ( v4 )
  {
    v2 = (*(__int64 (__fastcall **)(struct CCHSPinyinIMEData *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( v2 < 0 )
      (**(void (__fastcall ***)(struct CCHSPinyinIMEData *, __int64))v4)(v4, 1LL);
    else
      *a1 = v4;
  }
  return (unsigned int)v2;
}
