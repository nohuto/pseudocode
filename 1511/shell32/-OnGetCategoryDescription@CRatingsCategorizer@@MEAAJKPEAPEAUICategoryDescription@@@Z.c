/*
 * XREFs of ?OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x18025A060
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x18025A530 (-OnGetFilterCondition@CRatingsCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 *     ?_GetRatingBucketIndex@@YAHI@Z @ 0x180393F40 (-_GetRatingBucketIndex@@YAHI@Z.c)
 *     CreateCategoryDescriptionWithLayoutPattern @ 0x1805076B8 (CreateCategoryDescriptionWithLayoutPattern.c)
 *     CreateCategoryDescriptionWithUIntSortOrder @ 0x1805077C0 (CreateCategoryDescriptionWithUIntSortOrder.c)
 */

__int64 __fastcall CRatingsCategorizer::OnGetCategoryDescription(
        CRatingsCategorizer *this,
        unsigned int a2,
        struct ICategoryDescription **a3)
{
  int FilterCondition; // esi
  int v7; // r9d
  BOOL v9[2]; // [rsp+40h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-40h] BYREF

  FilterCondition = CRatingsCategorizer::OnGetFilterCondition(this, a2, (struct IFilterCondition **)v9);
  if ( FilterCondition >= 0 )
  {
    if ( a2 == -10 )
    {
      FilterCondition = CreateCategoryDescriptionWithUIntSortOrder(
                          -10,
                          (unsigned int)(*((_DWORD *)this + 36) != 1) - 1,
                          (int)this + 24,
                          v7,
                          *(__int64 *)v9,
                          0LL,
                          (__int64)a3);
    }
    else
    {
      pvar.vt = 19;
      pvar.lVal = _GetRatingBucketIndex(a2);
      FilterCondition = CreateCategoryDescriptionWithLayoutPattern(
                          a2,
                          &pvar,
                          (char *)this + 24,
                          0LL,
                          *(_QWORD *)v9,
                          0LL);
      PropVariantClear(&pvar);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
  }
  return (unsigned int)FilterCondition;
}
