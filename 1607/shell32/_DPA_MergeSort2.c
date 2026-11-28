/*
 * XREFs of _DPA_MergeSort2 @ 0x1800D80D0
 * Callers:
 *     _DPA_MergeSort @ 0x1800D7E90 (_DPA_MergeSort.c)
 *     _DPA_MergeSort2 @ 0x1800D80D0 (_DPA_MergeSort2.c)
 * Callees:
 *     _DPA_MergeSort2 @ 0x1800D80D0 (_DPA_MergeSort2.c)
 *     ?s_SortByAppIDCallback@CAppResolverCacheBuilder@@CAHPEBU?$OFFSET@VCCacheShortcut@@@@0PEBX@Z @ 0x1800D8450 (-s_SortByAppIDCallback@CAppResolverCacheBuilder@@CAHPEBU-$OFFSET@VCCacheShortcut@@@@0PEBX@Z.c)
 *     ?s_IDListSortCallback@CAppResolverCacheBuilder@@CAHPEBU_ITEMID_CHILD@@0PEAUIShellFolder@@@Z @ 0x1800E1E60 (-s_IDListSortCallback@CAppResolverCacheBuilder@@CAHPEBU_ITEMID_CHILD@@0PEAUIShellFolder@@@Z.c)
 *     ?_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z @ 0x18014B4F0 (-_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DPA_MergeSort2(__int64 a1, unsigned int a2, int a3)
{
  __int64 v4; // rbp
  __int64 v5; // rsi
  int (__stdcall *v6)(void *, void *, LPARAM); // r9
  __int64 v7; // rsi
  __int64 v8; // rdi
  WCHAR *v9; // rdx
  WCHAR *v10; // rcx
  int v11; // eax
  __int64 v12; // rdi
  char *v13; // r10
  __int64 v14; // rcx
  __int64 v15; // rdi
  _QWORD *v16; // rsi
  WCHAR *v17; // rdx
  WCHAR *v18; // rcx
  int (__stdcall *v19)(void *, void *, LPARAM); // rax
  int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  unsigned int v25; // edx
  const WCHAR *v26; // r8
  unsigned int v27; // eax
  const WCHAR *v28; // rcx
  int v29; // eax
  int v30; // r9d
  LPARAM v31; // r8
  int v32; // eax
  LPARAM v33; // r8
  int v34; // [rsp+30h] [rbp-58h]
  char *v35; // [rsp+38h] [rbp-50h]
  __int64 v36; // [rsp+40h] [rbp-48h]
  WCHAR *v37; // [rsp+48h] [rbp-40h]
  WCHAR *v38; // [rsp+50h] [rbp-38h]
  __int64 v39; // [rsp+58h] [rbp-30h]
  int v41; // [rsp+A8h] [rbp+20h]

  v4 = a3;
  v5 = (int)a2;
  if ( a3 == 1 )
    return;
  if ( a3 != 2 )
  {
    v12 = a3 / 2;
    DPA_MergeSort2(a1, a2, (unsigned int)(a3 / 2));
    DPA_MergeSort2(a1, (unsigned int)(v12 + v5), (unsigned int)(v4 - v12));
    v39 = v12;
    v35 = (char *)(*(_QWORD *)a1 + 8 * v5);
    memcpy_0(*(void **)(a1 + 32), v35, 8 * v12);
    v13 = v35;
    v14 = v12;
    v15 = 0LL;
    v34 = 0;
    v41 = 0;
    v36 = v14;
    v16 = v35;
    while ( 1 )
    {
      v17 = *(WCHAR **)&v13[8 * v14];
      v37 = v17;
      v18 = *(WCHAR **)(*(_QWORD *)(a1 + 32) + 8 * v15);
      v19 = *(int (__stdcall **)(void *, void *, LPARAM))(a1 + 8);
      v38 = v18;
      if ( v19 == s_CompareStringCallback )
      {
        v20 = CompareStringOrdinal(v18, -1, v17, -1, 1) - 2;
      }
      else
      {
        if ( v19 == CAppResolverCacheBuilder::s_SortByAppIDCallback )
        {
          if ( *(_DWORD *)v18 == -1 )
            v22 = 0LL;
          else
            v22 = *(_QWORD *)(a1 + 16) + *(unsigned int *)v18;
          v23 = *(unsigned int *)v17;
          if ( (_DWORD)v23 == -1 )
            v24 = 0LL;
          else
            v24 = *(_QWORD *)(a1 + 16) + v23;
          v25 = *(_DWORD *)(v24 + 44);
          if ( v25 == -1 )
            v26 = 0LL;
          else
            v26 = (const WCHAR *)(*(_QWORD *)(a1 + 16) + v25);
          v27 = *(_DWORD *)(v22 + 44);
          if ( v27 == -1 )
            v28 = 0LL;
          else
            v28 = (const WCHAR *)(*(_QWORD *)(a1 + 16) + v27);
          v29 = CompareStringOrdinal(v28, -1, v26, -1, 1);
          v20 = v29 - 2;
          if ( v29 == 2 )
          {
            v20 = 1;
            if ( *(_DWORD *)v38 < *(_DWORD *)v37 )
              v20 = -1;
          }
          goto LABEL_11;
        }
        if ( v19 == CAppResolverCacheBuilder::s_IDListSortCallback )
        {
          v32 = CAppResolverCacheBuilder::s_IDListSortCallback(v18, v17, *(_QWORD *)(a1 + 16));
        }
        else
        {
          v33 = *(_QWORD *)(a1 + 16);
          if ( v19 == CACBackgroundJob::_DpaCompare )
          {
            v20 = CACBackgroundJob::_DpaCompare(v18, v17, v33);
            goto LABEL_11;
          }
          v32 = ((__int64 (__fastcall *)(WCHAR *, WCHAR *, LPARAM))v19)(v18, v17, v33);
        }
        v20 = v32;
      }
LABEL_11:
      if ( v20 > 0 )
      {
        v13 = v35;
        v30 = ++v41;
        v14 = v36 + 1;
        *v16++ = *(_QWORD *)&v35[8 * v36];
        v36 = v14;
        if ( v14 == v4 )
        {
          memcpy_0(&v35[8 * v30], (const void *)(*(_QWORD *)(a1 + 32) + 8LL * v34), 8LL * (a3 - v30));
          return;
        }
      }
      else
      {
        ++v41;
        ++v34;
        v21 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v15++);
        *v16++ = v21;
        if ( v15 == v39 )
          return;
        v14 = v36;
        v13 = v35;
      }
    }
  }
  v6 = *(int (__stdcall **)(void *, void *, LPARAM))(a1 + 8);
  v7 = 8LL * (int)a2;
  v8 = 8LL * (int)(a2 + 1);
  v9 = *(WCHAR **)(*(_QWORD *)a1 + v8);
  v10 = *(WCHAR **)(*(_QWORD *)a1 + v7);
  if ( v6 == s_CompareStringCallback )
  {
    v11 = CompareStringOrdinal(v10, -1, v9, -1, 1) - 2;
  }
  else
  {
    v31 = *(_QWORD *)(a1 + 16);
    if ( v6 == CAppResolverCacheBuilder::s_IDListSortCallback )
    {
      v11 = CAppResolverCacheBuilder::s_IDListSortCallback(v10, v9, v31);
    }
    else if ( v6 == CAppResolverCacheBuilder::s_SortByAppIDCallback )
    {
      v11 = CAppResolverCacheBuilder::s_SortByAppIDCallback(v10, v9, v31);
    }
    else if ( v6 == CACBackgroundJob::_DpaCompare )
    {
      v11 = CACBackgroundJob::_DpaCompare(v10, v9, v31);
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(WCHAR *, WCHAR *, LPARAM))(a1 + 8))(v10, v9, v31);
    }
  }
  if ( v11 > 0 )
  {
    **(_QWORD **)(a1 + 32) = *(_QWORD *)(v7 + *(_QWORD *)a1);
    *(_QWORD *)(*(_QWORD *)a1 + v7) = *(_QWORD *)(*(_QWORD *)a1 + v8);
    *(_QWORD *)(v8 + *(_QWORD *)a1) = **(_QWORD **)(a1 + 32);
  }
}
