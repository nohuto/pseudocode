/*
 * XREFs of ?_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBVCCacheShortcut@@@Z @ 0x180157EC4
 * Callers:
 *     ?_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@@Z @ 0x1801571CC (-_CopyRootFromPreviousCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@.c)
 * Callees:
 *     ?GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x18000B210 (-GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 *     ?RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z @ 0x180011EB4 (-RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@@Z @ 0x18010EC80 (-CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCa.c)
 *     ?GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z @ 0x1801116B8 (-GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z.c)
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180157684 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 *     ??$SharedMemAllocObject@VCCacheShortcut@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheShortcut@@@@PEAPEAVCCacheShortcut@@@Z @ 0x180158224 (--$SharedMemAllocObject@VCCacheShortcut@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheShortcu.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_TransferShortcutToCache(
        CAppResolverCacheBuilder *this,
        struct CCacheInstance *a2,
        const void *a3,
        int a4,
        AppResolverCacheHelpers *a5)
{
  bool v5; // r12
  const struct CCacheShortcut *v6; // r14
  unsigned __int8 v8; // di
  const WCHAR *v9; // rbx
  const WCHAR *v10; // rcx
  WCHAR *v11; // rsi
  struct IShellFolder **v12; // r9
  const struct CCacheDir *v13; // rdx
  AppResolverCacheHelpers *v14; // rcx
  HRESULT CacheDirFolder; // eax
  int v16; // esi
  const ITEMIDLIST *v17; // rax
  unsigned __int16 *v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // eax
  int v22; // eax
  int bIgnoreCase; // [rsp+20h] [rbp-50h]
  int bIgnoreCasea; // [rsp+20h] [rbp-50h]
  int bIgnoreCaseb; // [rsp+20h] [rbp-50h]
  struct CCacheInstance *v27; // [rsp+40h] [rbp-30h] BYREF
  int v28[2]; // [rsp+48h] [rbp-28h]
  LPCWCH lpString2; // [rsp+50h] [rbp-20h] BYREF
  int pitem; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v5 = 0;
  v6 = (const struct CCacheShortcut *)*((_QWORD *)a2 + 2);
  pitem = a4;
  *(_QWORD *)v28 = a3;
  v8 = 1;
  v27 = a2;
  if ( *((_DWORD *)a5 + 10) == -1 || !(const struct CCacheShortcut *)((char *)v6 + *((unsigned int *)a5 + 10)) )
    goto LABEL_30;
  v9 = *((_DWORD *)a5 + 13) == -1 ? 0LL : (const WCHAR *)((char *)v6 + *((unsigned int *)a5 + 13));
  lpString2 = 0LL;
  LOBYTE(a3) = 1;
  AppResolverCacheHelpers::RegisterDarwinLink(a5, v6, a3);
  v10 = *((_DWORD *)a5 + 10) == -1 ? 0LL : (const WCHAR *)((char *)v6 + *((unsigned int *)a5 + 10));
  CAppResolverLinkParse::GetInstallPathFromDarwinID(v10, (unsigned __int16 **)&lpString2);
  v11 = (WCHAR *)lpString2;
  if ( (lpString2 == 0LL) == (v9 == 0LL) )
  {
    if ( lpString2 && v9 )
      v5 = CompareStringOrdinal(v9, -1, lpString2, -1, 1) != 2;
  }
  else
  {
    v5 = 1;
  }
  CoTaskMemFree(v11);
  if ( v5 )
  {
    v13 = (const struct CCacheDir *)*((_QWORD *)this + 6);
    if ( **(_DWORD **)v28 == -1 )
      v14 = 0LL;
    else
      v14 = (const struct CCacheDir *)((char *)v13 + (unsigned int)**(_DWORD **)v28);
    CacheDirFolder = AppResolverCacheHelpers::GetCacheDirFolder(v14, v13, (void **)&lpString2, v12);
    v16 = CacheDirFolder;
    if ( CacheDirFolder < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x510,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)CacheDirFolder,
        bIgnoreCase);
    if ( v16 >= 0 )
    {
      if ( *((_DWORD *)a5 + 3) == -1 )
        v17 = 0LL;
      else
        v17 = (const ITEMIDLIST *)((char *)v6 + *((unsigned int *)a5 + 3));
      if ( *((_DWORD *)a5 + 15) == -1 )
        v18 = 0LL;
      else
        v18 = (unsigned __int16 *)((char *)v6 + *((unsigned int *)a5 + 15));
      v19 = CAppResolverCacheBuilder::_AddShortcutToCache(
              this,
              (WCHAR *)v27,
              *(ITEMIDLIST **)v28,
              pitem,
              v18,
              (IShellFolder *)lpString2,
              v17,
              (__int64)a5);
      v16 = v19;
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x514,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v19,
          bIgnoreCasea);
      (*(void (__fastcall **)(LPCWCH))(*(_QWORD *)lpString2 + 16LL))(lpString2);
    }
  }
  else
  {
LABEL_30:
    v20 = *((_QWORD *)this + 5);
    pitem = -1;
    v21 = SharedMemAllocObject<CCacheShortcut>(v20, &pitem, &v27);
    v16 = v21;
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x51C,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v21,
        bIgnoreCase);
    if ( v16 >= 0 )
    {
      v22 = CCacheShortcut::CopyFromAnotherInstance(
              (__int64)v27,
              (__int64)a5,
              (char *)v6,
              *((struct IMemoryMappedHeap **)this + 5),
              *(_DWORD **)v28);
      v16 = v22;
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x51F,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v22,
          bIgnoreCaseb);
      if ( v16 >= 0 )
      {
        if ( DSA_InsertItem(*((HDSA *)this + 2), 0x7FFFFFFF, &pitem) != -1 )
          return 0;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x524,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)0x8007000ELL,
          bIgnoreCaseb);
        return v8;
      }
    }
  }
  return (unsigned int)v16;
}
