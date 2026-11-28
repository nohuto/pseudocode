/*
 * XREFs of ?OnGetCategoryDescription@CBaseCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x180525E50
 * Callers:
 *     ?OnGetCategoryDescription@CDetailCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x180259F00 (-OnGetCategoryDescription@CDetailCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     CreateCategoryDescriptionWithUIntSortOrder @ 0x1805077C0 (CreateCategoryDescriptionWithUIntSortOrder.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x1805259EC (-CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall CBaseCategorizer::OnGetCategoryDescription(
        CBaseCategorizer *this,
        unsigned int a2,
        struct ICategoryDescription **a3)
{
  __int64 v3; // rbp
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  unsigned int CategoryDescriptionWithUIntSortOrder; // esi
  struct IFilterCondition *v11; // [rsp+78h] [rbp+20h] BYREF

  v3 = a2;
  if ( a2 == -10 )
  {
    v6 = CBaseCategorizer::CreateUnspecifiedFilter(this, 0LL, &v11);
    v8 = (*((_DWORD *)this + 36) != 1) - 1LL;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(CBaseCategorizer *, _QWORD, struct IFilterCondition **))(*(_QWORD *)this + 56LL))(
           this,
           a2,
           &v11);
    v8 = v3;
  }
  CategoryDescriptionWithUIntSortOrder = v6;
  if ( v6 >= 0 )
  {
    CategoryDescriptionWithUIntSortOrder = CreateCategoryDescriptionWithUIntSortOrder(
                                             v3,
                                             (LARGE_INTEGER)v8,
                                             (__int64)this + 24,
                                             v7,
                                             v11,
                                             0LL,
                                             (void **)a3);
    (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return CategoryDescriptionWithUIntSortOrder;
}
