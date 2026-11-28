/*
 * XREFs of ?OnGetCategoryDescription@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x1802B99D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateCategoryDescriptionWithUIntSortOrder@@YAJK_KAEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PEAUIFilterCondition@@PEAGPEAPEAUICategoryDescription@@@Z @ 0x1802B7E08 (-CreateCategoryDescriptionWithUIntSortOrder@@YAJK_KAEBU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PE.c)
 *     ?OnGetFilterCondition@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x1802B9C80 (-OnGetFilterCondition@CPerceivedTypeCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 */

__int64 __fastcall CPerceivedTypeCategorizer::OnGetCategoryDescription(
        CPerceivedTypeCategorizer *this,
        unsigned int a2,
        struct ICategoryDescription **a3)
{
  __int64 v4; // rdi
  int FilterCondition; // ebx
  enum CATEGORYINFO_FLAGS v7; // r9d
  LARGE_INTEGER v8; // rdx
  struct IFilterCondition *v10; // [rsp+40h] [rbp-28h] BYREF

  v4 = a2;
  FilterCondition = CPerceivedTypeCategorizer::OnGetFilterCondition(this, a2, &v10);
  if ( FilterCondition >= 0 )
  {
    v8.QuadPart = (unsigned int)v4;
    if ( (unsigned int)v4 < 0xB )
    {
      if ( v4 - 11 < (unsigned __int64)(unsigned int)v4 )
      {
        v8.QuadPart = -1LL;
        FilterCondition = -2147024362;
      }
      else
      {
        v8.QuadPart = v4 - 11;
        FilterCondition = 0;
      }
    }
    if ( FilterCondition >= 0 )
      FilterCondition = CreateCategoryDescriptionWithUIntSortOrder(
                          v4,
                          v8,
                          (const struct _tagpropertykey *)((char *)this + 24),
                          v7,
                          v10,
                          0LL,
                          a3);
    (*(void (__fastcall **)(struct IFilterCondition *, LARGE_INTEGER))(*(_QWORD *)v10 + 16LL))(v10, v8);
  }
  return (unsigned int)FilterCondition;
}
