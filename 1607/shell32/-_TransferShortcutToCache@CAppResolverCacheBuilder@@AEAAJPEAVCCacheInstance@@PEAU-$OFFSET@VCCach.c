/*
 * XREFs of ?_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBVCCacheShortcut@@@Z @ 0x180182DDC
 * Callers:
 *     ?_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@@Z @ 0x180182BCC (-_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ?GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x180076320 (-GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 *     ?CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@@Z @ 0x1800DE110 (-CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCa.c)
 *     ?GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z @ 0x180108618 (-GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z.c)
 *     ?RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z @ 0x180142F18 (-RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z.c)
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180183024 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 *     ??$SharedMemAllocObject@VCCacheShortcut@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheShortcut@@@@PEAPEAVCCacheShortcut@@@Z @ 0x180183564 (--$SharedMemAllocObject@VCCacheShortcut@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheShortcu.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_TransferShortcutToCache(
        HDSA *a1,
        __int64 a2,
        const void *a3,
        int a4,
        AppResolverCacheHelpers *a5)
{
  bool v5; // r12
  const struct CCacheShortcut *v6; // r14
  unsigned __int8 v8; // si
  HDSA v9; // rcx
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  const WCHAR *v14; // rbx
  const WCHAR *v15; // rcx
  WCHAR *v16; // rdi
  struct IShellFolder **v17; // r9
  const struct CCacheDir *v18; // rdx
  AppResolverCacheHelpers *v19; // rcx
  int CacheDirFolder; // eax
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // [rsp+40h] [rbp-30h] BYREF
  int v25[2]; // [rsp+48h] [rbp-28h]
  LPCWCH lpString2; // [rsp+50h] [rbp-20h] BYREF
  int pitem; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v5 = 0;
  v6 = *(const struct CCacheShortcut **)(a2 + 16);
  pitem = a4;
  *(_QWORD *)v25 = a3;
  v8 = 1;
  v24 = a2;
  if ( *((_DWORD *)a5 + 10) == -1 || !(const struct CCacheShortcut *)((char *)v6 + *((unsigned int *)a5 + 10)) )
    goto LABEL_3;
  v14 = *((_DWORD *)a5 + 13) == -1 ? 0LL : (const WCHAR *)((char *)v6 + *((unsigned int *)a5 + 13));
  lpString2 = 0LL;
  LOBYTE(a3) = 1;
  AppResolverCacheHelpers::RegisterDarwinLink(a5, v6, a3);
  v15 = *((_DWORD *)a5 + 10) == -1 ? 0LL : (const WCHAR *)((char *)v6 + *((unsigned int *)a5 + 10));
  CAppResolverLinkParse::GetInstallPathFromDarwinID(v15, (unsigned __int16 **)&lpString2);
  v16 = (WCHAR *)lpString2;
  if ( (lpString2 == 0LL) == (v14 == 0LL) )
  {
    if ( lpString2 && v14 )
      v5 = CompareStringOrdinal(v14, -1, lpString2, -1, 1) != 2;
  }
  else
  {
    v5 = 1;
  }
  CoTaskMemFree(v16);
  if ( v5 )
  {
    v18 = a1[6];
    if ( **(_DWORD **)v25 == -1 )
      v19 = 0LL;
    else
      v19 = (const struct CCacheDir *)((char *)v18 + (unsigned int)**(_DWORD **)v25);
    CacheDirFolder = AppResolverCacheHelpers::GetCacheDirFolder(v19, v18, &lpString2, v17);
    v11 = CacheDirFolder;
    if ( CacheDirFolder < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4C4,
        (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)CacheDirFolder);
    if ( v11 >= 0 )
    {
      if ( *((_DWORD *)a5 + 3) == -1 )
        v21 = 0LL;
      else
        v21 = (__int64)v6 + *((unsigned int *)a5 + 3);
      if ( *((_DWORD *)a5 + 15) == -1 )
        v22 = 0LL;
      else
        v22 = (__int64)v6 + *((unsigned int *)a5 + 15);
      v23 = CAppResolverCacheBuilder::_AddShortcutToCache(
              (CAppResolverCacheBuilder *)a1,
              v22,
              (IShellFolder *)lpString2,
              v21,
              (__int64)a5);
      v11 = v23;
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4C8,
          (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v23);
      (*(void (__fastcall **)(LPCWCH))(*(_QWORD *)lpString2 + 16LL))(lpString2);
    }
  }
  else
  {
LABEL_3:
    v9 = a1[5];
    pitem = -1;
    v10 = SharedMemAllocObject<CCacheShortcut>(v9, &pitem, &v24);
    v11 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4D0,
        (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v10);
    if ( v11 >= 0 )
    {
      v12 = CCacheShortcut::CopyFromAnotherInstance(v24, (__int64)a5, (char *)v6, a1[5], *(_DWORD **)v25);
      v11 = v12;
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4D3,
          (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v12);
      if ( v11 >= 0 )
      {
        if ( DSA_InsertItem(a1[2], 0x7FFFFFFF, &pitem) != -1 )
          return 0;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4D8,
          (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)0x8007000ELL);
        return v8;
      }
    }
  }
  return (unsigned int)v11;
}
