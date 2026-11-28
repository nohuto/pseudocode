/*
 * XREFs of ?CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z @ 0x18012DD34
 * Callers:
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@QEAAJPEAPEAVCJapaneseIMEData@@@Z @ 0x1800FE898 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1-CLSID_CImeSettingsJpn@@3U_GU.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCJapaneseIMEData@@QEAAPEAXI@Z @ 0x18012D8B0 (--_GCJapaneseIMEData@@QEAAPEAXI@Z.c)
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x180134B48 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 */

__int64 __fastcall CJapaneseIMEData::CreateInstance(struct CJapaneseIMEData **a1)
{
  int v2; // edi
  CJapaneseIMEData *v3; // rax
  CJapaneseIMEData *v4; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = (CJapaneseIMEData *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x20uLL);
    *((_QWORD *)v4 + 3) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v2 = CJapaneseIMEData::_Initialize(v4);
    if ( v2 < 0 )
      CJapaneseIMEData::`scalar deleting destructor'(v4);
    else
      *a1 = v4;
  }
  return (unsigned int)v2;
}
