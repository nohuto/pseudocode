/*
 * XREFs of ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z @ 0x180553860
 * Callers:
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x1804E9FC8 (-FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180299374 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z @ 0x18029ABB4 (-HasScript@CScriptAutoDetection@@QEAAJPEBG0@Z.c)
 *     ??$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z @ 0x1805535D8 (--$CreateSearchKeyInternal@$0CEA@@@YAHW4SEARCHKEY_FLAGS@@PEBGK1PEAEKPEAK@Z.c)
 *     ?GetSearchKeyFlags@@YA?AW4SEARCHKEY_FLAGS@@PEBG@Z @ 0x180553ADC (-GetSearchKeyFlags@@YA-AW4SEARCHKEY_FLAGS@@PEBG@Z.c)
 */

__int64 __fastcall CreateSearchKey(
        PCWSTR psz1,
        __int64 a2,
        const unsigned __int16 *a3,
        unsigned __int8 *a4,
        unsigned int a5,
        unsigned int *a6)
{
  void *v6; // rbx
  int v10; // eax
  unsigned int SearchKey; // edi
  unsigned int SearchKeyFlags; // eax
  __int64 v13; // r8
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0LL;
  pv = 0LL;
  if ( StrCmpIW(psz1, L"ko") && StrCmpIW(psz1, L"ko-KR")
    || (unsigned int)CScriptAutoDetection::HasScript((PMAPPING_SERVICE_INFO *)&g_scriptAutoDetection, a3, L"Hang") )
  {
    goto LABEL_6;
  }
  v10 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
          (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
          a3,
          (char **)&pv);
  v6 = pv;
  SearchKey = v10;
  if ( v10 >= 0 )
  {
    a3 = (const unsigned __int16 *)pv;
LABEL_6:
    SearchKeyFlags = GetSearchKeyFlags(psz1);
    SearchKey = CreateSearchKeyInternal<576>(SearchKeyFlags, psz1, v13, a3, (__int64)a4, a5, a6);
  }
  CoTaskMemFree(v6);
  return SearchKey;
}
