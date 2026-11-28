/*
 * XREFs of ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGKPEAPEAG@Z @ 0x180255A94
 * Callers:
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z @ 0x1802591EC (-_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18000E8AA (CoTaskMemFree_0.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001F088 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180255AFC (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
        CKoreanDecomposition *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 **a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h]
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = _AllocStringWorker<CTCoAllocPolicy>((unsigned __int64)this, (__int64)a2, a2, a3, v8, (STRSAFE_LPWSTR *)&pv);
  if ( v6 >= 0 )
  {
    v6 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(this, (const unsigned __int16 *)pv, a4);
    CoTaskMemFree_0(pv);
  }
  return (unsigned int)v6;
}
