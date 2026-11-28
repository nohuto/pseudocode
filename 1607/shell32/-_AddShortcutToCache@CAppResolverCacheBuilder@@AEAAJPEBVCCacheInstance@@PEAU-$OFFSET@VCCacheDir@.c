/*
 * XREFs of ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180183024
 * Callers:
 *     ?_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@@Z @ 0x1800DFF98 (-_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAV.c)
 *     ?_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBVCCacheShortcut@@@Z @ 0x180182DDC (-_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU-$OFFSET@VCCach.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x18007C9A0 (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18007CB10 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18008106C (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1SHORTCUT_DATA@@QEAA@XZ @ 0x18008AB14 (--1SHORTCUT_DATA@@QEAA@XZ.c)
 *     ??0SHORTCUT_DATA@@QEAA@XZ @ 0x18008ABE8 (--0SHORTCUT_DATA@@QEAA@XZ.c)
 *     ?GetTDLReconciler@CAppResolverCacheManager@@QEAAJPEAPEAUITileDataLayerAppResolverReconciler@@@Z @ 0x1800F8B64 (-GetTDLReconciler@CAppResolverCacheManager@@QEAAJPEAPEAUITileDataLayerAppResolverReconciler@@@Z.c)
 *     SHGetIDListFromObject @ 0x1800FD290 (SHGetIDListFromObject.c)
 *     SHCreateItemWithParent @ 0x1800FD700 (SHCreateItemWithParent.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x180105388 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18010599C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180105A34 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_SetDerivedAttributes@CAppResolverCacheBuilder@@AEAAXPEAVCCacheShortcut@@QEBXPEBU_ITEMIDLIST_ABSOLUTE@@W4ShortcutInfoRootType@@@Z @ 0x180182A10 (-_SetDerivedAttributes@CAppResolverCacheBuilder@@AEAAXPEAVCCacheShortcut@@QEBXPEBU_ITEMIDLIST_AB.c)
 *     ?_FindMatchingAppGetAppID@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEBVCCacheShortcut@@PEBG222PEAPEAG@Z @ 0x180182ED8 (-_FindMatchingAppGetAppID@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEBVCCacheShortcut@.c)
 *     ??$SharedMemAllocObject@VCCacheShortcut@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheShortcut@@@@PEAPEAVCCacheShortcut@@@Z @ 0x180183564 (--$SharedMemAllocObject@VCCacheShortcut@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheShortcu.c)
 *     ?TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHILD@@@Z @ 0x18018365C (-TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHI.c)
 *     Template_zzq @ 0x1801842F8 (Template_zzq.c)
 *     ??$ARCBuilder_AddShortcutToCache@PEBGK_N@AppResolverTelemetry@@SAX$$QEAPEBG$$QEAK$$QEA_N@Z @ 0x180184504 (--$ARCBuilder_AddShortcutToCache@PEBGK_N@AppResolverTelemetry@@SAX$$QEAPEBG$$QEAK$$QEA_N@Z.c)
 *     ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@AEAPEBXAEAPEAVCCacheShortcut@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfo@@AEAPEBXAEAPEAVCCacheShortcut@@@Z @ 0x1801845C4 (--$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@AEAPEBXAEAPEAVCCacheShortcut@@@Details@WRL@.c)
 *     ?InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180184684 (-InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_zq @ 0x180332EAC (Template_zq.c)
 *     ?SetSortName@CAppResolverLinkParse@@QEAAJPEBG@Z @ 0x18056C10C (-SetSortName@CAppResolverLinkParse@@QEAAJPEBG@Z.c)
 *     ?SetSuiteSortName@CAppResolverLinkParse@@QEAAJPEBG@Z @ 0x18056C170 (-SetSuiteSortName@CAppResolverLinkParse@@QEAAJPEBG@Z.c)
 *     ??$ARCBuilder_AddShortcutToCacheCriticalFailure@PEBGAEAJ@AppResolverTelemetry@@SAX$$QEAPEBGAEAJ@Z @ 0x18056D10C (--$ARCBuilder_AddShortcutToCacheCriticalFailure@PEBGAEAJ@AppResolverTelemetry@@SAX$$QEAPEBGAEAJ@.c)
 *     ??$ARCBuilder_AddShortcutToCacheTDLTileUpdateFailure@PEBGAEAJ@AppResolverTelemetry@@SAX$$QEAPEBGAEAJ@Z @ 0x18056D1BC (--$ARCBuilder_AddShortcutToCacheTDLTileUpdateFailure@PEBGAEAJ@AppResolverTelemetry@@SAX$$QEAPEBG.c)
 *     ?_GetPhoneticForJapanese@CAppResolverCacheBuilder@@AEAAJPEBGPEAPEAG@Z @ 0x18056D26C (-_GetPhoneticForJapanese@CAppResolverCacheBuilder@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?UfhpShortcutListenerRaiseEvent@@YAKXZ @ 0x180581A74 (-UfhpShortcutListenerRaiseEvent@@YAKXZ.c)
 *     ?UfhpUtilityStoreData@@YAKW4_UFH_DATA_TYPE@@PEBG11@Z @ 0x180581D28 (-UfhpUtilityStoreData@@YAKW4_UFH_DATA_TYPE@@PEBG11@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_AddShortcutToCache(
        CAppResolverCacheBuilder *this,
        struct CCacheInstance *a2,
        ITEMIDLIST *a3,
        int a4,
        unsigned __int16 *a5,
        IShellFolder *psfParent,
        const ITEMIDLIST *a7,
        __int64 a8)
{
  bool v9; // r15
  struct IShellFolderVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // rax
  int v12; // eax
  unsigned int v13; // edi
  unsigned __int16 *v14; // r12
  HRESULT v15; // eax
  int inited; // eax
  const struct CCacheShortcut *v17; // rdi
  struct CCacheInstance *v18; // r12
  int AppID; // eax
  int v20; // edi
  int v21; // eax
  int v22; // eax
  unsigned int v23; // esi
  __int64 v24; // rcx
  int v25; // eax
  int v26; // edi
  CCacheShortcut *v27; // rdi
  int v28; // eax
  int v29; // esi
  unsigned __int8 v30; // si
  HRESULT v31; // eax
  struct ITileDataLayerAppResolverReconciler *v32; // r13
  int TDLReconciler; // eax
  const unsigned __int16 *v34; // rdx
  __int64 v35; // r9
  LPVOID v36; // r15
  __int64 v37; // rcx
  void *v38; // rdx
  __int64 v39; // rcx
  const WCHAR *v41; // rbx
  const WCHAR *v42; // r8
  int v43; // eax
  const unsigned __int16 **v44; // rcx
  int PhoneticForJapanese; // eax
  __int64 v46; // rdx
  int v47; // eax
  int v48; // eax
  int v49; // eax
  __int64 v50; // rdx
  __int64 v51; // rdx
  int v52; // eax
  int v53; // esi
  const WCHAR *v54; // rax
  char *v55; // r8
  const WCHAR *v56; // r9
  int v57; // [rsp+40h] [rbp-C0h]
  bool v58[4]; // [rsp+44h] [rbp-BCh] BYREF
  const unsigned __int16 *v59; // [rsp+48h] [rbp-B8h] BYREF
  struct CCacheInstance *v60; // [rsp+50h] [rbp-B0h]
  CCacheShortcut *v61; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *pitem; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-90h] BYREF
  LPITEMIDLIST ppidl; // [rsp+78h] [rbp-88h] BYREF
  LPCITEMIDLIST pidl; // [rsp+80h] [rbp-80h] BYREF
  struct IShellLinkW *v67; // [rsp+88h] [rbp-78h] BYREF
  int v68; // [rsp+90h] [rbp-70h] BYREF
  int v69; // [rsp+94h] [rbp-6Ch] BYREF
  struct ITileDataLayerAppResolverReconciler *v70; // [rsp+98h] [rbp-68h] BYREF
  __int64 v71; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *v72; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v73; // [rsp+B0h] [rbp-50h]
  __int64 v74; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v75[9]; // [rsp+C0h] [rbp-40h] BYREF
  LPCWSTR pszPath[3]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int16 *v77[12]; // [rsp+120h] [rbp+20h] BYREF
  _WORD *v78; // [rsp+180h] [rbp+80h]
  _WORD *v79; // [rsp+198h] [rbp+98h] BYREF
  __int64 v80; // [rsp+1D8h] [rbp+D8h]
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v9 = 0;
  pidl = a7;
  lpVtbl = psfParent->lpVtbl;
  v69 = a4;
  ppidl = a3;
  v60 = a2;
  GetUIObjectOf = lpVtbl->GetUIObjectOf;
  pv = (LPVOID)a8;
  v67 = 0LL;
  v68 = 0;
  v12 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, LPCITEMIDLIST *, GUID *, _QWORD, struct IShellLinkW **))GetUIObjectOf)(
          psfParent,
          0LL,
          1LL,
          &pidl,
          &GUID_000214f9_0000_0000_c000_000000000046,
          0LL,
          &v67);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x347,
      (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v68;
  }
  v72 = 0LL;
  v73 = 0LL;
  v13 = 0;
  v74 = 0LL;
  v14 = 0LL;
  v15 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x34E,
      (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_47;
  }
  v13 = 4;
  v70 = (struct ITileDataLayerAppResolverReconciler *)*((_QWORD *)this + 6);
  v59 = (const unsigned __int16 *)v70;
  v57 = 4;
  SHORTCUT_DATA::SHORTCUT_DATA((SHORTCUT_DATA *)v75);
  inited = CAppResolverLinkParse::InitShortcutDataFromLink((CAppResolverLinkParse *)v75, v67, (struct IShellItem *)punk);
  if ( inited < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x354,
      (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)inited);
    goto LABEL_46;
  }
  v17 = 0LL;
  if ( !a8 || (v9 = (*(_BYTE *)(a8 + 76) & 0x20) != 0, pszPath[0]) && *pszPath[0] )
  {
    v18 = v60;
  }
  else
  {
    v18 = v60;
    if ( *(_DWORD *)(a8 + 56) == -1 )
      v41 = 0LL;
    else
      v41 = (const WCHAR *)(*((_QWORD *)v60 + 2) + *(unsigned int *)(a8 + 56));
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           (const WCHAR **)v77,
           v41,
           -1) != 2 )
    {
      v42 = &::pszPath;
      v17 = (const struct CCacheShortcut *)a8;
      v9 = 0;
      if ( v77[0] )
        v42 = v77[0];
      AppResolverTraceInfo(
        (wchar_t *)L"-ARC: argument updated in shortcut (old=%ls, new=%ls). Treating app as new.",
        v41,
        v42);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v72);
  v73 = -1LL;
  v74 = -1LL;
  AppID = CAppResolverCacheBuilder::_FindMatchingAppGetAppID(
            (AppResolverCacheHelpers **)this,
            v18,
            v17,
            (const struct CCacheShortcut *)pszPath[0],
            v77[6],
            v75[0],
            v77[0],
            &v72);
  if ( AppID < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x36F,
      (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)AppID);
    v14 = v72;
    goto LABEL_45;
  }
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)pszPath) )
  {
    v43 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (LPVOID *)&v72,
            (__int64 *)pszPath);
    v20 = v43;
    if ( v43 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x374,
        (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v43);
    v14 = v72;
  }
  else
  {
    v14 = v72;
    v20 = 0;
    if ( (!pszPath[0] || !*pszPath[0]) && v72 )
    {
      v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)pszPath,
              (__int64)v72,
              0xFFFFFFFFFFFFFFFFuLL);
      v20 = v21;
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x227,
          (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
          (const char *)(unsigned int)v21);
      if ( v20 >= 0 )
        goto LABEL_14;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x378,
        (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v20);
    }
  }
  if ( v20 < 0 )
    goto LABEL_45;
LABEL_14:
  if ( v78 && *v78 || !*((_QWORD *)this + 8) )
    goto LABEL_17;
  pitem = 0LL;
  if ( v80
    && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)(v80 + 16)) )
  {
    PhoneticForJapanese = CAppResolverCacheBuilder::_GetPhoneticForJapanese(this, *v44, &pitem);
    if ( PhoneticForJapanese >= 0 )
      goto LABEL_77;
    v46 = 899LL;
  }
  else
  {
    PhoneticForJapanese = CAppResolverCacheBuilder::_GetPhoneticForJapanese(this, v75[0], &pitem);
    if ( PhoneticForJapanese >= 0 )
      goto LABEL_77;
    v46 = 903LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v46,
    (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
    (const char *)(unsigned int)PhoneticForJapanese);
LABEL_77:
  if ( SysStringLen(pitem) )
  {
    v47 = CAppResolverLinkParse::SetSortName((CAppResolverLinkParse *)v75, pitem);
    v20 = v47;
    if ( v47 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x38C,
        (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v47);
  }
  SysFreeString(pitem);
LABEL_17:
  if ( v20 < 0 )
    goto LABEL_45;
  if ( a5 )
  {
    if ( !v79 || !*v79 )
    {
      v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)&v79,
              (__int64)a5,
              0xFFFFFFFFFFFFFFFFuLL);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x23B,
          (__int64)"shell\\shell32\\appresolverlinkparse.cpp",
          (const char *)(unsigned int)v22);
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x394,
          (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)v23);
      }
    }
    if ( *((_QWORD *)this + 8) )
    {
      pitem = 0LL;
      v48 = CAppResolverCacheBuilder::_GetPhoneticForJapanese(this, a5, &pitem);
      if ( v48 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x399,
          (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v48);
      if ( SysStringLen(pitem) )
      {
        v49 = CAppResolverLinkParse::SetSuiteSortName((CAppResolverLinkParse *)v75, pitem);
        v20 = v49;
        if ( v49 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x39C,
            (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)(unsigned int)v49);
      }
      SysFreeString(pitem);
    }
  }
  if ( v20 < 0 )
    goto LABEL_45;
  v24 = *((_QWORD *)this + 5);
  LODWORD(pitem) = -1;
  v57 = 3;
  v25 = SharedMemAllocObject<CCacheShortcut>(v24, &pitem, &v61);
  v26 = v25;
  if ( v25 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3A7,
      (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)v25);
  v68 = v26;
  if ( v26 < 0 )
    goto LABEL_114;
  v27 = v61;
  v28 = CCacheShortcut::TransferLinkData(
          v61,
          *((struct IMemoryMappedHeap **)this + 5),
          (const struct SHORTCUT_DATA *)v75,
          (const struct _ITEMID_CHILD *)pidl);
  v29 = v28;
  if ( v28 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3AC,
      (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)v28);
  v68 = v29;
  if ( v29 < 0 )
    goto LABEL_114;
  *((_DWORD *)v27 + 2) = *(_DWORD *)&ppidl->mkid.cb;
  if ( DSA_InsertItem(*((HDSA *)this + 2), 0x7FFFFFFF, &pitem) == -1 )
  {
    v30 = 1;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3B2,
      (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)0x8007000ELL);
  }
  else
  {
    v30 = 0;
  }
  v68 = v30;
  v57 = 2;
  v31 = SHGetIDListFromObject(punk, &ppidl);
  v32 = v70;
  if ( v31 >= 0 )
  {
    CAppResolverCacheBuilder::_SetDerivedAttributes((__int64)this, (__int64)v27, (__int64)v70, (__int64)ppidl, v69);
    CoTaskMemFree(ppidl);
  }
  v71 = 0LL;
  v70 = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v70);
  TDLReconciler = CAppResolverCacheManager::GetTDLReconciler(*(CAppResolverCacheManager **)this, &v70);
  if ( TDLReconciler < 0 )
  {
    v50 = 961LL;
LABEL_90:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v50,
      (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)TDLReconciler);
    goto LABEL_38;
  }
  Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v71);
  TDLReconciler = Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfo,IShortcutInfo,void const * &,CCacheShortcut * &>(
                    &v71,
                    &v59,
                    &v61);
  if ( TDLReconciler < 0 )
  {
    v50 = 962LL;
    goto LABEL_90;
  }
  if ( !v9 )
  {
LABEL_38:
    v36 = pv;
    goto LABEL_39;
  }
  v36 = pv;
  if ( (*((_BYTE *)v27 + 76) & 0x20) != 0 )
  {
    v57 = 1;
    if ( *((_DWORD *)pv + 11) == -1 )
      v51 = 0LL;
    else
      v51 = *((_QWORD *)v60 + 2) + *((unsigned int *)pv + 11);
    LOBYTE(v35) = 1;
    v52 = (*(__int64 (__fastcall **)(struct ITileDataLayerAppResolverReconciler *, __int64, __int64, __int64))(*(_QWORD *)v70 + 32LL))(
            v70,
            v51,
            v71,
            v35);
    v53 = v52;
    if ( v52 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3CA,
        (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v52);
    v69 = v53;
    if ( v53 < 0 )
    {
      v59 = pszPath[0];
      AppResolverTelemetry::ARCBuilder_AddShortcutToCacheTDLTileUpdateFailure<unsigned short const *,long &>(&v59, &v69);
    }
  }
LABEL_39:
  if ( (*((_DWORD *)v27 + 19) & 0x8000) != 0
    && ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))punk->lpVtbl[1].Release)(punk, 2147844096LL, &pv) >= 0 )
  {
    AppResolverTraceInfo((wchar_t *)L"UfhRecentShortcutAdd: %ls", pv);
    if ( *((_DWORD *)v27 + 14) == -1 )
      v54 = 0LL;
    else
      v54 = (const WCHAR *)((char *)v32 + *((unsigned int *)v27 + 14));
    if ( *((_DWORD *)v27 + 13) == -1 )
      v55 = 0LL;
    else
      v55 = (char *)v32 + *((unsigned int *)v27 + 13);
    v56 = &::pszPath;
    if ( v54 )
      v56 = v54;
    if ( !(unsigned int)UfhpUtilityStoreData(0xFFFFFFFFLL, pv, v55, v56) )
      UfhpShortcutListenerRaiseEvent();
    CoTaskMemFree(pv);
  }
  v58[0] = v36 != 0LL;
  v69 = *((_DWORD *)v27 + 19);
  v59 = SQM::CensorAppID(pszPath[0], v34);
  AppResolverTelemetry::ARCBuilder_AddShortcutToCache<unsigned short const *,unsigned long,bool>(&v59, &v69, v58);
  if ( !v36 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) == 0 )
      goto LABEL_44;
    v38 = &Shell32_AppResolverCache_AddShortcut_Info;
    goto LABEL_43;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
  {
    v38 = &Shell32_AppResolverCache_UpdateShortcut_Info;
LABEL_43:
    Template_zzq(v37, v38, v75[0], pszPath[0], *((_DWORD *)v27 + 19));
  }
LABEL_44:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v70);
  Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v71);
  if ( v68 < 0 )
  {
LABEL_114:
    v59 = pszPath[0];
    *((_BYTE *)this + 72) = 1;
    AppResolverTelemetry::ARCBuilder_AddShortcutToCacheCriticalFailure<unsigned short const *,long &>(&v59, &v68);
  }
LABEL_45:
  v13 = v57;
LABEL_46:
  ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  SHORTCUT_DATA::~SHORTCUT_DATA((SHORTCUT_DATA *)v75);
LABEL_47:
  ((void (__fastcall *)(struct IShellLinkW *))v67->lpVtbl->Release)(v67);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_zq(v39, &Shell32_AppResolverCache_ImportShortcut_Info, v14, v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v72);
  return (unsigned int)v68;
}
