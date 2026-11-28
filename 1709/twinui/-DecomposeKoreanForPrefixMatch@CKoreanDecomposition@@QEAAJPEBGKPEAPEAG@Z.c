/*
 * XREFs of ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGKPEAPEAG@Z @ 0x180349A24
 * Callers:
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z @ 0x1803531EC (-_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180349A88 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
        CKoreanDecomposition *this,
        const wchar_t *pszQuery,
        unsigned int cchQuery,
        wchar_t **ppszOutputQuery)
{
  int v6; // ebx
  unsigned __int64 v8; // [rsp+20h] [rbp-18h]
  wchar_t *pszTerminatedQuery; // [rsp+58h] [rbp+20h] BYREF

  *ppszOutputQuery = 0LL;
  v6 = _AllocStringWorker<CTCoAllocPolicy>(this, (unsigned int)pszQuery, pszQuery, cchQuery, v8, &pszTerminatedQuery);
  if ( v6 >= 0 )
  {
    v6 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(this, pszTerminatedQuery, ppszOutputQuery);
    CoTaskMemFree(pszTerminatedQuery);
  }
  return (unsigned int)v6;
}
