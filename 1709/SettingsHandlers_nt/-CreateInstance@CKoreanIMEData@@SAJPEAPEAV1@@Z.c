/*
 * XREFs of ?CreateInstance@CKoreanIMEData@@SAJPEAPEAV1@@Z @ 0x18012DDB4
 * Callers:
 *     ?GetDataInstance@?$CLanguageIMELogicSingleton@VCKoreanIMEData@@$1?CLSID_CImeSettingsKor@@3U_GUID@@B@@QEAAJPEAPEAVCKoreanIMEData@@@Z @ 0x1800FE8D4 (-GetDataInstance@-$CLanguageIMELogicSingleton@VCKoreanIMEData@@$1-CLSID_CImeSettingsKor@@3U_GUID.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Initialize@CKoreanIMEData@@AEAAJXZ @ 0x180134CE4 (-_Initialize@CKoreanIMEData@@AEAAJXZ.c)
 */

__int64 __fastcall CKoreanIMEData::CreateInstance(struct CKoreanIMEData **a1)
{
  int v2; // edi
  CKoreanIMEData *v3; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = (CKoreanIMEData *)operator new(0xCuLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    *(_QWORD *)v3 = 0LL;
    *((_DWORD *)v3 + 2) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v2 = CKoreanIMEData::_Initialize(v3);
    if ( v2 < 0 )
      operator delete(v3);
    else
      *a1 = v3;
  }
  return (unsigned int)v2;
}
