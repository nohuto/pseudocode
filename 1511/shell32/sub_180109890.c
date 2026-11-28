/*
 * XREFs of sub_180109890 @ 0x180109890
 * Callers:
 *     sub_180109A80 @ 0x180109A80 (sub_180109A80.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_SortByAppIDCallback@CAppResolverCacheBuilder@@CAHPEBU?$OFFSET@VCCacheShortcut@@@@0PEBX@Z @ 0x18010A120 (-s_SortByAppIDCallback@CAppResolverCacheBuilder@@CAHPEBU-$OFFSET@VCCacheShortcut@@@@0PEBX@Z.c)
 *     ?s_IDListSortCallback@CAppResolverCacheBuilder@@CAHPEBU_ITEMID_CHILD@@0PEAUIShellFolder@@@Z @ 0x18010A1B0 (-s_IDListSortCallback@CAppResolverCacheBuilder@@CAHPEBU_ITEMID_CHILD@@0PEAUIShellFolder@@@Z.c)
 *     ?_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z @ 0x18014FF70 (-_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

_QWORD *__fastcall sub_180109890(__int64 a1, int a2, int a3)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  char *v6; // r12
  int v7; // ebx
  __int64 v8; // rbp
  __int64 v9; // r15
  char *v10; // rsi
  int (__stdcall *v11)(void *, void *, LPARAM); // rdi
  struct IShellFolder *v12; // rcx
  WCHAR *v13; // r12
  WCHAR *v14; // r13
  int v15; // eax
  _QWORD *result; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // [rsp+30h] [rbp-58h]
  __int64 v20; // [rsp+38h] [rbp-50h]
  char *v21; // [rsp+90h] [rbp+8h]
  int v22; // [rsp+98h] [rbp+10h]

  v4 = a3;
  v5 = a3 / 2;
  v19 = v5;
  v6 = (char *)(*(_QWORD *)a1 + 8LL * a2);
  v21 = v6;
  memcpy_0(*(void **)(a1 + 32), v6, 8 * v5);
  v20 = v4;
  v7 = 0;
  v22 = 0;
  v8 = v5;
  v9 = 0LL;
  v10 = v6;
  do
  {
    while ( 1 )
    {
      v11 = *(int (__stdcall **)(void *, void *, LPARAM))(a1 + 8);
      v12 = *(struct IShellFolder **)(a1 + 16);
      v13 = *(WCHAR **)&v6[8 * v8];
      v14 = *(WCHAR **)(*(_QWORD *)(a1 + 32) + 8 * v9);
      if ( v11 == pfnCompare )
      {
        v15 = CompareStringOrdinal(v14, -1, v13, -1, 1) - 2;
      }
      else if ( v11 == CAppResolverCacheBuilder::s_SortByAppIDCallback )
      {
        v15 = CAppResolverCacheBuilder::s_SortByAppIDCallback(v14, v13, (LPARAM)v12);
      }
      else if ( (char *)v11 == (char *)CAppResolverCacheBuilder::s_IDListSortCallback )
      {
        v15 = CAppResolverCacheBuilder::s_IDListSortCallback(
                (const struct _ITEMID_CHILD *)v14,
                (const struct _ITEMID_CHILD *)v13,
                v12);
      }
      else
      {
        v15 = v11 == CACBackgroundJob::_DpaCompare
            ? CACBackgroundJob::_DpaCompare(v14, v13, (LPARAM)v12)
            : ((__int64 (__fastcall *)(WCHAR *, WCHAR *, _QWORD))v11)(v14, v13, *(_QWORD *)(a1 + 16));
      }
      ++v7;
      if ( v15 > 0 )
        break;
      result = *(_QWORD **)(a1 + 32);
      ++v22;
      v17 = result[v9++];
      *(_QWORD *)v10 = v17;
      v10 += 8;
      if ( v9 == v19 )
        return result;
      v6 = v21;
    }
    v6 = v21;
    v18 = *(_QWORD *)&v21[8 * v8++];
    *(_QWORD *)v10 = v18;
    v10 += 8;
  }
  while ( v8 != v20 );
  return memcpy_0(&v21[8 * v7], (const void *)(*(_QWORD *)(a1 + 32) + 8LL * v22), 8LL * (a3 - v7));
}
