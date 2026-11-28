/*
 * XREFs of ?_MergeDuplicates@CTypeListCategorizer@@AEAAJPEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KEEP_ORDER@1@@Z @ 0x1802BBCDC
 * Callers:
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x1802B96C0 (-OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DSA_Sort @ 0x180108E70 (DSA_Sort.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFilterCondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18028EB80 (-SHCombineMultipleFilterConditions@@YAJPEBGAEBU_tagpropertykey@@W4tagCONDITION_TYPE@@IPEAPEAUIFi.c)
 */

__int64 __fastcall CTypeListCategorizer::_MergeDuplicates(__int64 a1, HDSA *a2, int a3)
{
  int v3; // ebx
  struct _DSA *v4; // rcx
  HDSA *v5; // r15
  int v6; // ebp
  struct IFilterCondition **v7; // r12
  int v8; // esi
  __int64 v9; // rdi
  int v10; // r13d
  LPCWSTR *ItemPtr; // r14
  LPCWSTR *v12; // r15
  enum tagCONDITION_TYPE v13; // r8d
  __int64 v14; // rcx
  struct IFilterCondition **v15; // r14
  const struct _GUID *v17; // [rsp+28h] [rbp-70h]
  int v18; // [rsp+40h] [rbp-58h]
  HLOCAL hMem; // [rsp+58h] [rbp-40h] BYREF
  __int64 v22; // [rsp+60h] [rbp-38h]

  v22 = a1;
  v3 = 0;
  v4 = *a2;
  v5 = a2;
  if ( *a2 )
    v6 = *(_DWORD *)v4;
  else
    v6 = 0;
  if ( v6 )
  {
    if ( v4 )
      g_pfn_DSA_Sort(v4, (PFNDACOMPARE)DSA_SortEnumTypeByName, 0LL);
    hMem = 0LL;
    if ( is_mul_ok(v6, 8uLL) )
    {
      v18 = CTLocalAllocPolicy::Alloc((void *)v6, 64, 8LL * v6, &hMem);
      v3 = v18;
      if ( v18 >= 0 )
      {
        v7 = (struct IFilterCondition **)hMem;
        v8 = 0;
        do
        {
          if ( v8 >= v6 )
            break;
          v9 = 0LL;
          v10 = v8 + 1;
          ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(*v5, v8);
          if ( v8 + 1 < v6 )
          {
            do
            {
              v12 = (LPCWSTR *)g_pfn_DSA_GetItemPtr(*a2, v10);
              if ( lstrcmpiW(*ItemPtr, *v12) )
                break;
              ++v8;
              if ( !(_DWORD)v9 )
              {
                LODWORD(v9) = 1;
                *v7 = (struct IFilterCondition *)ItemPtr[1];
                ItemPtr[1] = 0LL;
              }
              v14 = (unsigned int)v9;
              v9 = (unsigned int)(v9 + 1);
              v7[v14] = (struct IFilterCondition *)v12[1];
              v12[1] = 0LL;
              if ( a3 == 1 && *((_DWORD *)v12 + 4) < *((_DWORD *)ItemPtr + 4)
                || !a3 && *((_DWORD *)v12 + 4) > *((_DWORD *)ItemPtr + 4) )
              {
                ItemPtr = v12;
              }
              ++v10;
            }
            while ( v10 < v6 );
            v3 = v18;
            if ( (_DWORD)v9 )
            {
              v18 = SHCombineMultipleFilterConditions(
                      (OLECHAR *)*ItemPtr,
                      (const struct _tagpropertykey *)(v22 + 24),
                      v13,
                      v9,
                      v7,
                      v17,
                      (void **)ItemPtr + 1);
              v3 = v18;
              v15 = v7;
              do
              {
                (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)*v15 + 16LL))(*v15);
                ++v15;
                --v9;
              }
              while ( v9 );
            }
            v5 = a2;
          }
          ++v8;
        }
        while ( v3 >= 0 );
        LocalFree(v7);
        if ( v3 >= 0 && *v5 )
          g_pfn_DSA_Sort(*v5, (PFNDACOMPARE)DSA_SortEnumTypeByOrder, 0LL);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v3;
}
