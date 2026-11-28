/*
 * XREFs of _DPA_MergeSort @ 0x1800D7E90
 * Callers:
 *     DPA_Sort @ 0x180085040 (DPA_Sort.c)
 *     ?_InitExcludeExeList@CAppResolverExclusionFilter@@AEAAJXZ @ 0x1800D96E8 (-_InitExcludeExeList@CAppResolverExclusionFilter@@AEAAJXZ.c)
 *     ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x1800DFCA0 (-_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU-$OFF.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800F0260 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     _DPA_MergeSort2 @ 0x1800D80D0 (_DPA_MergeSort2.c)
 *     ?s_SortByAppIDCallback@CAppResolverCacheBuilder@@CAHPEBU?$OFFSET@VCCacheShortcut@@@@0PEBX@Z @ 0x1800D8450 (-s_SortByAppIDCallback@CAppResolverCacheBuilder@@CAHPEBU-$OFFSET@VCCacheShortcut@@@@0PEBX@Z.c)
 *     ?s_IDListSortCallback@CAppResolverCacheBuilder@@CAHPEBU_ITEMID_CHILD@@0PEAUIShellFolder@@@Z @ 0x1800E1E60 (-s_IDListSortCallback@CAppResolverCacheBuilder@@CAHPEBU_ITEMID_CHILD@@0PEAUIShellFolder@@@Z.c)
 *     ?_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z @ 0x18014B4F0 (-_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DPA_MergeSort(__int64 a1)
{
  HANDLE ProcessHeap; // rcx
  int v3; // eax
  unsigned __int64 v4; // kr00_8
  LPVOID v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rbx
  _QWORD *v8; // r13
  __int64 v9; // rbp
  int v10; // ebx
  __int64 v11; // r15
  _QWORD *v12; // r14
  LPARAM v13; // r8
  WCHAR *v14; // rdx
  WCHAR *v15; // rcx
  int (__stdcall *v16)(void *, void *, LPARAM); // rax
  int v17; // eax
  __int64 v18; // rcx
  HANDLE v19; // rax
  __int64 v21; // rax
  LPARAM v22; // r8
  void *v23; // rdx
  void *v24; // rcx
  int (__stdcall *v25)(void *, void *, LPARAM); // rax
  int v26; // eax
  int v27; // [rsp+30h] [rbp-38h]

  if ( !*(_DWORD *)(a1 + 24) )
    return 1LL;
  ProcessHeap = GetProcessHeap();
  v3 = *(_DWORD *)(a1 + 24);
  *(_QWORD *)(a1 + 32) = 0LL;
  v4 = v3 / 2;
  if ( is_mul_ok(8uLL, v4) )
  {
    v5 = HeapAlloc(ProcessHeap, 8u, 8 * v4);
    if ( v5 )
    {
      *(_QWORD *)(a1 + 32) = v5;
      v6 = *(int *)(a1 + 24);
      if ( *(_DWORD *)(a1 + 24) != 1 )
      {
        if ( *(_DWORD *)(a1 + 24) == 2 )
        {
          v22 = *(_QWORD *)(a1 + 16);
          v23 = *(void **)(*(_QWORD *)a1 + 8LL);
          v24 = **(void ***)a1;
          v25 = *(int (__stdcall **)(void *, void *, LPARAM))(a1 + 8);
          if ( v25 == CAppResolverCacheBuilder::s_IDListSortCallback )
            v26 = CAppResolverCacheBuilder::s_IDListSortCallback(v24, v23, v22);
          else
            v26 = ((__int64 (__fastcall *)(void *, void *, LPARAM))v25)(v24, v23, v22);
          if ( v26 > 0 )
          {
            **(_QWORD **)(a1 + 32) = **(_QWORD **)a1;
            **(_QWORD **)a1 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
            *(_QWORD *)(*(_QWORD *)a1 + 8LL) = **(_QWORD **)(a1 + 32);
          }
        }
        else
        {
          v7 = (int)v6 / 2;
          DPA_MergeSort2(a1, 0LL, (unsigned int)((int)v6 / 2));
          DPA_MergeSort2(a1, (unsigned int)v7, (unsigned int)(v6 - v7));
          v8 = *(_QWORD **)a1;
          v9 = v7;
          memcpy_0(*(void **)(a1 + 32), *(const void **)a1, 8 * v7);
          v10 = 0;
          v27 = 0;
          v11 = 0LL;
          v12 = v8;
          do
          {
            while ( 1 )
            {
              v13 = *(_QWORD *)(a1 + 16);
              v14 = (WCHAR *)v8[v9];
              v15 = *(WCHAR **)(*(_QWORD *)(a1 + 32) + 8 * v11);
              v16 = *(int (__stdcall **)(void *, void *, LPARAM))(a1 + 8);
              if ( v16 == s_CompareStringCallback )
              {
                v17 = CompareStringOrdinal(v15, -1, v14, -1, 1) - 2;
              }
              else if ( v16 == CAppResolverCacheBuilder::s_SortByAppIDCallback )
              {
                v17 = CAppResolverCacheBuilder::s_SortByAppIDCallback(v15, v14, v13);
              }
              else if ( v16 == CAppResolverCacheBuilder::s_IDListSortCallback )
              {
                v17 = CAppResolverCacheBuilder::s_IDListSortCallback(v15, v14, v13);
              }
              else
              {
                v17 = v16 == CACBackgroundJob::_DpaCompare
                    ? CACBackgroundJob::_DpaCompare(v15, v14, v13)
                    : ((__int64 (__fastcall *)(WCHAR *, WCHAR *, LPARAM))v16)(v15, v14, v13);
              }
              ++v10;
              if ( v17 > 0 )
                break;
              ++v27;
              v18 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v11++);
              *v12++ = v18;
              if ( v11 == (int)v6 / 2 )
                goto LABEL_11;
            }
            v21 = v8[v9++];
            *v12++ = v21;
          }
          while ( v9 != v6 );
          memcpy_0(&v8[v10], (const void *)(*(_QWORD *)(a1 + 32) + 8LL * v27), 8LL * ((int)v6 - v10));
        }
      }
LABEL_11:
      v19 = GetProcessHeap();
      if ( !HeapFree(v19, 0, *(LPVOID *)(a1 + 32)) )
        ResultFromKnownLastError();
      return 1LL;
    }
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  return 0LL;
}
