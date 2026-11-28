/*
 * XREFs of sub_180109A80 @ 0x180109A80
 * Callers:
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800F5C80 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     DPA_Sort @ 0x1801076C0 (DPA_Sort.c)
 *     ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x18010CC54 (-_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU-$OFF.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_180109890 @ 0x180109890 (sub_180109890.c)
 *     sub_180109D40 @ 0x180109D40 (sub_180109D40.c)
 *     ?s_IDListSortCallback@CAppResolverCacheBuilder@@CAHPEBU_ITEMID_CHILD@@0PEAUIShellFolder@@@Z @ 0x18010A1B0 (-s_IDListSortCallback@CAppResolverCacheBuilder@@CAHPEBU_ITEMID_CHILD@@0PEAUIShellFolder@@@Z.c)
 *     HRESULTFromLastErrorError @ 0x180562804 (HRESULTFromLastErrorError.c)
 */

__int64 __fastcall sub_180109A80(const struct _ITEMID_CHILD ***a1)
{
  HANDLE ProcessHeap; // rcx
  int v3; // eax
  unsigned __int64 v4; // kr00_8
  const struct _ITEMID_CHILD **v5; // rax
  int v6; // esi
  HANDLE v7; // rax
  __int64 v8; // rcx
  __int64 (__fastcall *v10)(const struct _ITEMID_CHILD *, const struct _ITEMID_CHILD *, struct IShellFolder *); // rbx
  int v11; // eax

  if ( !*((_DWORD *)a1 + 6) )
    return 1LL;
  ProcessHeap = GetProcessHeap();
  v3 = *((_DWORD *)a1 + 6);
  a1[4] = 0LL;
  v4 = v3 / 2;
  if ( is_mul_ok(8uLL, v4) )
  {
    v5 = (const struct _ITEMID_CHILD **)HeapAlloc(ProcessHeap, 8u, 8 * v4);
    if ( v5 )
    {
      a1[4] = v5;
      v6 = *((_DWORD *)a1 + 6);
      if ( v6 != 1 )
      {
        if ( *((_DWORD *)a1 + 6) == 2 )
        {
          v10 = (__int64 (__fastcall *)(const struct _ITEMID_CHILD *, const struct _ITEMID_CHILD *, struct IShellFolder *))a1[1];
          if ( v10 == CAppResolverCacheBuilder::s_IDListSortCallback )
            v11 = CAppResolverCacheBuilder::s_IDListSortCallback(**a1, (*a1)[1], (struct IShellFolder *)a1[2]);
          else
            v11 = v10(**a1, (*a1)[1], (struct IShellFolder *)a1[2]);
          if ( v11 > 0 )
          {
            *a1[4] = **a1;
            **a1 = (*a1)[1];
            (*a1)[1] = *a1[4];
          }
        }
        else
        {
          sub_180109D40(a1, 0LL, (unsigned int)(v6 / 2));
          sub_180109D40(a1, (unsigned int)(v6 / 2), (unsigned int)(v6 - v6 / 2));
          sub_180109890((__int64)a1, 0, v6);
        }
      }
      v7 = GetProcessHeap();
      if ( !HeapFree(v7, 0, a1[4]) )
        HRESULTFromLastErrorError(v8);
      return 1LL;
    }
  }
  a1[4] = 0LL;
  return 0LL;
}
