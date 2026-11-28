/*
 * XREFs of CreateCategoryDescriptionWithUIntSortOrder @ 0x1805077C0
 * Callers:
 *     ?OnGetCategoryDescription@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x180259FA0 (-OnGetCategoryDescription@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     ?OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x18025A060 (-OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     ?OnGetCategoryDescription@CWrappedICategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x18025A160 (-OnGetCategoryDescription@CWrappedICategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     ?OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x180525E50 (-OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 * Callees:
 *     CreateCategoryDescriptionWithLayoutPattern @ 0x1805076B8 (CreateCategoryDescriptionWithLayoutPattern.c)
 */

__int64 __fastcall CreateCategoryDescriptionWithUIntSortOrder(
        int a1,
        LARGE_INTEGER a2,
        __int64 a3,
        __int64 a4,
        struct IFilterCondition *a5,
        unsigned __int16 *a6,
        void **a7)
{
  unsigned int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  pvar.vt = 21;
  pvar.hVal = a2;
  *a7 = 0LL;
  v7 = CreateCategoryDescriptionWithLayoutPattern(a1, &pvar, a3, 0, a5, a6, v9, a7);
  PropVariantClear(&pvar);
  return v7;
}
