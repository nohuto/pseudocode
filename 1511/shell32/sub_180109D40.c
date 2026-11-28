/*
 * XREFs of sub_180109D40 @ 0x180109D40
 * Callers:
 *     sub_180109A80 @ 0x180109A80 (sub_180109A80.c)
 *     sub_180109D40 @ 0x180109D40 (sub_180109D40.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_180109D40 @ 0x180109D40 (sub_180109D40.c)
 *     ?s_SortByAppIDCallback@CAppResolverCacheBuilder@@CAHPEBU?$OFFSET@VCCacheShortcut@@@@0PEBX@Z @ 0x18010A120 (-s_SortByAppIDCallback@CAppResolverCacheBuilder@@CAHPEBU-$OFFSET@VCCacheShortcut@@@@0PEBX@Z.c)
 *     ?s_IDListSortCallback@CAppResolverCacheBuilder@@CAHPEBU_ITEMID_CHILD@@0PEAUIShellFolder@@@Z @ 0x18010A1B0 (-s_IDListSortCallback@CAppResolverCacheBuilder@@CAHPEBU_ITEMID_CHILD@@0PEAUIShellFolder@@@Z.c)
 *     ?_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z @ 0x18014FF70 (-_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

void __fastcall sub_180109D40(__int64 a1, unsigned int a2, int a3)
{
  __int64 v4; // rbp
  __int64 v5; // rsi
  int (__stdcall *v6)(void *, void *, LPARAM); // rdi
  __int64 v7; // rbp
  struct IShellFolder *v8; // rdx
  WCHAR *v9; // rcx
  WCHAR *v10; // rsi
  int v11; // eax
  __int64 v12; // rdi
  size_t v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rsi
  const void *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // r8
  WCHAR *v20; // r10
  int (__stdcall *v21)(void *, void *, LPARAM); // rdi
  struct IShellFolder *v22; // rsi
  WCHAR *v23; // rax
  int v24; // ecx
  __int64 v25; // rcx
  char *v26; // rcx
  __int64 v27; // rax
  char *v28; // rax
  __int64 v29; // rdx
  const WCHAR *v30; // r8
  __int64 v31; // rax
  const WCHAR *v32; // rcx
  int v33; // eax
  int v34; // r11d
  int v35; // eax
  int v36; // [rsp+30h] [rbp-68h]
  _QWORD *v37; // [rsp+38h] [rbp-60h]
  __int64 v38; // [rsp+40h] [rbp-58h]
  char *v39; // [rsp+40h] [rbp-58h]
  __int64 v40; // [rsp+48h] [rbp-50h]
  __int64 v41; // [rsp+58h] [rbp-40h]
  __int64 v42; // [rsp+60h] [rbp-38h]
  WCHAR *v43; // [rsp+68h] [rbp-30h]
  WCHAR *v44; // [rsp+70h] [rbp-28h]
  int v46; // [rsp+B8h] [rbp+20h]

  v4 = a3;
  v5 = (int)a2;
  if ( a3 == 1 )
    return;
  if ( a3 != 2 )
  {
    v12 = a3 / 2;
    sub_180109D40(a1, a2, (unsigned int)(a3 / 2));
    sub_180109D40(a1, (unsigned int)(v12 + v5), (unsigned int)(v4 - v12));
    v13 = 8 * v12;
    v14 = v5;
    v42 = v12;
    v15 = *(_QWORD *)a1 + 8 * v5;
    v16 = v12;
    v17 = (const void *)(*(_QWORD *)a1 + 8 * v14);
    v39 = (char *)v15;
    memcpy_0(*(void **)(a1 + 32), v17, v13);
    v18 = 0LL;
    v36 = 0;
    v46 = 0;
    v40 = 0LL;
    v19 = v16;
    v41 = v16;
    v37 = v17;
    while ( 1 )
    {
      v20 = (WCHAR *)*((_QWORD *)v17 + v19);
      v21 = *(int (__stdcall **)(void *, void *, LPARAM))(a1 + 8);
      v22 = *(struct IShellFolder **)(a1 + 16);
      v43 = v20;
      v23 = *(WCHAR **)(*(_QWORD *)(a1 + 32) + 8 * v18);
      v44 = v23;
      if ( v21 == pfnCompare )
      {
        v24 = CompareStringOrdinal(v23, -1, v20, -1, 1) - 2;
      }
      else
      {
        if ( v21 == CAppResolverCacheBuilder::s_SortByAppIDCallback )
        {
          v25 = *(unsigned int *)v23;
          if ( (_DWORD)v25 == -1 )
            v26 = 0LL;
          else
            v26 = (char *)v22 + v25;
          v27 = *(unsigned int *)v20;
          if ( (_DWORD)v27 == -1 )
            v28 = 0LL;
          else
            v28 = (char *)v22 + v27;
          v29 = *((unsigned int *)v28 + 11);
          if ( (_DWORD)v29 == -1 )
            v30 = 0LL;
          else
            v30 = (const WCHAR *)((char *)v22 + v29);
          v31 = *((unsigned int *)v26 + 11);
          if ( (_DWORD)v31 == -1 )
            v32 = 0LL;
          else
            v32 = (const WCHAR *)((char *)v22 + v31);
          v33 = CompareStringOrdinal(v32, -1, v30, -1, 1);
          v24 = v33 - 2;
          if ( v33 == 2 )
          {
            v24 = 1;
            if ( *(_DWORD *)v44 < *(_DWORD *)v43 )
              v24 = -1;
          }
          goto LABEL_11;
        }
        if ( (char *)v21 == (char *)CAppResolverCacheBuilder::s_IDListSortCallback )
        {
          v35 = CAppResolverCacheBuilder::s_IDListSortCallback(
                  (const struct _ITEMID_CHILD *)v23,
                  (const struct _ITEMID_CHILD *)v20,
                  v22);
        }
        else
        {
          if ( v21 == CACBackgroundJob::_DpaCompare )
          {
            v24 = CACBackgroundJob::_DpaCompare(v23, v20, (LPARAM)v22);
            goto LABEL_11;
          }
          v35 = ((__int64 (__fastcall *)(WCHAR *, WCHAR *, struct IShellFolder *, int (__stdcall *)(void *, void *, LPARAM)))v21)(
                  v23,
                  v20,
                  v22,
                  CAppResolverCacheBuilder::s_SortByAppIDCallback);
        }
        v24 = v35;
      }
LABEL_11:
      v18 = v40;
      if ( v24 > 0 )
      {
        v17 = v39;
        v34 = ++v46;
        v19 = v41 + 1;
        *v37++ = *(_QWORD *)&v39[8 * v41];
        v41 = v19;
        if ( v19 == v4 )
        {
          memcpy_0(&v39[8 * v34], (const void *)(*(_QWORD *)(a1 + 32) + 8LL * v36), 8LL * (a3 - v34));
          return;
        }
      }
      else
      {
        ++v46;
        ++v36;
        v18 = v40 + 1;
        *v37++ = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v40);
        v40 = v18;
        if ( v18 == v42 )
          return;
        v19 = v41;
        v17 = v39;
      }
    }
  }
  v6 = *(int (__stdcall **)(void *, void *, LPARAM))(a1 + 8);
  v7 = 8LL * (int)a2 + 8;
  v8 = *(struct IShellFolder **)(a1 + 16);
  v38 = 8 * v5;
  v9 = *(WCHAR **)(*(_QWORD *)a1 + 8 * v5);
  v10 = *(WCHAR **)(*(_QWORD *)a1 + v7);
  if ( v6 == pfnCompare )
  {
    v11 = CompareStringOrdinal(v9, -1, v10, -1, 1) - 2;
  }
  else if ( (char *)v6 == (char *)CAppResolverCacheBuilder::s_IDListSortCallback )
  {
    v11 = CAppResolverCacheBuilder::s_IDListSortCallback(
            (const struct _ITEMID_CHILD *)v9,
            (const struct _ITEMID_CHILD *)v10,
            v8);
  }
  else if ( v6 == CAppResolverCacheBuilder::s_SortByAppIDCallback )
  {
    v11 = CAppResolverCacheBuilder::s_SortByAppIDCallback(v9, v10, (LPARAM)v8);
  }
  else if ( v6 == CACBackgroundJob::_DpaCompare )
  {
    v11 = CACBackgroundJob::_DpaCompare(v9, v10, (LPARAM)v8);
  }
  else
  {
    v11 = ((__int64 (__fastcall *)(WCHAR *, WCHAR *, _QWORD))v6)(v9, v10, *(_QWORD *)(a1 + 16));
  }
  if ( v11 > 0 )
  {
    **(_QWORD **)(a1 + 32) = *(_QWORD *)(v38 + *(_QWORD *)a1);
    *(_QWORD *)(*(_QWORD *)a1 + v38) = *(_QWORD *)(*(_QWORD *)a1 + v7);
    *(_QWORD *)(*(_QWORD *)a1 + v7) = **(_QWORD **)(a1 + 32);
  }
}
