/*
 * XREFs of ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180157684
 * Callers:
 *     ?_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@@Z @ 0x18010D030 (-_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAV.c)
 *     ?_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBVCCacheShortcut@@@Z @ 0x180157EC4 (-_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU-$OFFSET@VCCach.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3200 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetTDLReconciler@CAppResolverCacheManager@@QEAAJPEAPEAUITileDataLayerAppResolverReconciler@@@Z @ 0x1800A48D0 (-GetTDLReconciler@CAppResolverCacheManager@@QEAAJPEAPEAUITileDataLayerAppResolverReconciler@@@Z.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x1800A5D98 (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     CensorAppID @ 0x1800CD804 (CensorAppID.c)
 *     ??1SHORTCUT_DATA@@QEAA@XZ @ 0x1800D6E34 (--1SHORTCUT_DATA@@QEAA@XZ.c)
 *     ??0SHORTCUT_DATA@@QEAA@XZ @ 0x1800D6EE4 (--0SHORTCUT_DATA@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800E2194 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800E250C (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180154B08 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?_SetDerivedAttributes@CAppResolverCacheBuilder@@AEAAXPEAVCCacheShortcut@@QEBXPEBU_ITEMIDLIST_ABSOLUTE@@W4ShortcutInfoRootType@@@Z @ 0x180156FD0 (-_SetDerivedAttributes@CAppResolverCacheBuilder@@AEAAXPEAVCCacheShortcut@@QEBXPEBU_ITEMIDLIST_AB.c)
 *     ?_FindMatchingAppGetAppID@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEBVCCacheShortcut@@PEBG222PEAPEAG@Z @ 0x180157490 (-_FindMatchingAppGetAppID@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEBVCCacheShortcut@.c)
 *     ??$SharedMemAllocObject@VCCacheShortcut@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheShortcut@@@@PEAPEAVCCacheShortcut@@@Z @ 0x180158224 (--$SharedMemAllocObject@VCCacheShortcut@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheShortcu.c)
 *     ?TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHILD@@@Z @ 0x18015832C (-TransferLinkData@CCacheShortcut@@QEAAJPEAUIMemoryMappedHeap@@PEBUSHORTCUT_DATA@@PEBU_ITEMID_CHI.c)
 *     Template_zzq @ 0x180158EB8 (Template_zzq.c)
 *     ??$ARCBuilder_AddShortcutToCache@PEBGK_N@AppResolverTelemetry@@SAX$$QEAPEBG$$QEAK$$QEA_N@Z @ 0x1801590C4 (--$ARCBuilder_AddShortcutToCache@PEBGK_N@AppResolverTelemetry@@SAX$$QEAPEBG$$QEAK$$QEA_N@Z.c)
 *     ??$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@AEAPEBXAEAPEAVCCacheShortcut@@@Details@WRL@Microsoft@@YAJPEAPEAUIShortcutInfo@@AEAPEBXAEAPEAVCCacheShortcut@@@Z @ 0x18015919C (--$MakeAndInitialize@VCShortcutInfo@@UIShortcutInfo@@AEAPEBXAEAPEAVCCacheShortcut@@@Details@WRL@.c)
 *     ?SetSuiteName@CAppResolverLinkParse@@QEAAJPEBG@Z @ 0x18015925C (-SetSuiteName@CAppResolverLinkParse@@QEAAJPEBG@Z.c)
 *     ?SetAppID@CAppResolverLinkParse@@QEAAJPEBG@Z @ 0x1801592C0 (-SetAppID@CAppResolverLinkParse@@QEAAJPEBG@Z.c)
 *     ?InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180159320 (-InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Template_zq @ 0x180323060 (Template_zq.c)
 *     ?SetSortName@CAppResolverLinkParse@@QEAAJPEBG@Z @ 0x18059BFB4 (-SetSortName@CAppResolverLinkParse@@QEAAJPEBG@Z.c)
 *     ?SetSuiteSortName@CAppResolverLinkParse@@QEAAJPEBG@Z @ 0x18059C018 (-SetSuiteSortName@CAppResolverLinkParse@@QEAAJPEBG@Z.c)
 *     ??$ARCBuilder_AddShortcutToCacheCriticalFailure@PEBGAEAJ@AppResolverTelemetry@@SAX$$QEAPEBGAEAJ@Z @ 0x1805A2498 (--$ARCBuilder_AddShortcutToCacheCriticalFailure@PEBGAEAJ@AppResolverTelemetry@@SAX$$QEAPEBGAEAJ@.c)
 *     ??$ARCBuilder_AddShortcutToCacheTDLTileUpdateFailure@PEBGAEAJ@AppResolverTelemetry@@SAX$$QEAPEBGAEAJ@Z @ 0x1805A2548 (--$ARCBuilder_AddShortcutToCacheTDLTileUpdateFailure@PEBGAEAJ@AppResolverTelemetry@@SAX$$QEAPEBG.c)
 *     ?_GetPhoneticForJapanese@CAppResolverCacheBuilder@@AEAAJPEBGPEAPEAG@Z @ 0x1805A25F8 (-_GetPhoneticForJapanese@CAppResolverCacheBuilder@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?UfhpShortcutListenerRaiseEvent@@YAKXZ @ 0x1805D60B0 (-UfhpShortcutListenerRaiseEvent@@YAKXZ.c)
 *     ?UfhpUtilityStoreData@@YAKW4_UFH_DATA_TYPE@@PEBG11@Z @ 0x1805D6364 (-UfhpUtilityStoreData@@YAKW4_UFH_DATA_TYPE@@PEBG11@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_AddShortcutToCache(
        CAppResolverCacheBuilder *this,
        WCHAR *a2,
        ITEMIDLIST *a3,
        int a4,
        unsigned __int16 *a5,
        IShellFolder *psfParent,
        const ITEMIDLIST *a7,
        __int64 a8)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // rbx
  int v12; // eax
  const WCHAR *v13; // rbx
  HRESULT v14; // eax
  int inited; // eax
  const struct CCacheShortcut *v16; // rdi
  bool v17; // r15
  const WCHAR *v18; // r8
  int AppID; // eax
  int v20; // eax
  int v21; // ebx
  __int64 v22; // rdx
  const unsigned __int16 **v23; // rcx
  int v24; // eax
  __int64 v25; // rdx
  int v26; // eax
  int v27; // eax
  int PhoneticForJapanese; // eax
  int v29; // eax
  __int64 v30; // rcx
  int v31; // eax
  int v32; // ebx
  CCacheShortcut *v33; // r14
  int v34; // eax
  int v35; // ebx
  unsigned __int8 v36; // bl
  int TDLReconciler; // eax
  __int64 v38; // rdx
  __int64 v39; // r9
  __int64 v40; // r15
  int v41; // eax
  int v42; // ebx
  const WCHAR *v43; // rax
  __int64 v44; // r8
  const WCHAR *v45; // r9
  __int64 v46; // rcx
  void *v47; // rdx
  __int64 v48; // rcx
  int ppvItem; // [rsp+20h] [rbp-E0h]
  int ppvItema; // [rsp+20h] [rbp-E0h]
  bool v52[4]; // [rsp+44h] [rbp-BCh] BYREF
  LPWSTR v53; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v54; // [rsp+50h] [rbp-B0h]
  CCacheShortcut *v55; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v56; // [rsp+60h] [rbp-A0h] BYREF
  BSTR pbstr; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp-88h] BYREF
  LPITEMIDLIST ppidl; // [rsp+80h] [rbp-80h] BYREF
  LPCITEMIDLIST pidl; // [rsp+88h] [rbp-78h] BYREF
  struct IShellLinkW *v62; // [rsp+90h] [rbp-70h]
  int v63; // [rsp+98h] [rbp-68h] BYREF
  __int64 v64; // [rsp+A0h] [rbp-60h] BYREF
  struct ITileDataLayerAppResolverReconciler *v65; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 *v66; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v67; // [rsp+B8h] [rbp-48h]
  __int64 v68; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v69[9]; // [rsp+D0h] [rbp-30h] BYREF
  LPCWSTR pszPath[3]; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int16 *v71[12]; // [rsp+130h] [rbp+30h] BYREF
  _WORD *v72; // [rsp+190h] [rbp+90h]
  __int64 v73; // [rsp+1E8h] [rbp+E8h]
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  pidl = a7;
  lpVtbl = psfParent->lpVtbl;
  LODWORD(pv) = a4;
  ppidl = a3;
  v53 = a2;
  GetUIObjectOf = lpVtbl->GetUIObjectOf;
  v62 = 0LL;
  v63 = 0;
  v12 = ((__int64 (__fastcall *)(IShellFolder *, _QWORD, __int64, LPCITEMIDLIST *))GetUIObjectOf)(
          psfParent,
          0LL,
          1LL,
          &pidl);
  v13 = 0LL;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x387,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)v12,
      (int)&GUID_000214f9_0000_0000_c000_000000000046);
    return (unsigned int)v63;
  }
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v14 = SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk);
  if ( v14 >= 0 )
  {
    v54 = *((_QWORD *)this + 6);
    v56 = v54;
    SHORTCUT_DATA::SHORTCUT_DATA((SHORTCUT_DATA *)v69);
    inited = CAppResolverLinkParse::InitShortcutDataFromLink(
               (CAppResolverLinkParse *)v69,
               v62,
               (struct IShellItem *)punk);
    if ( inited < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x394,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)inited,
        ppvItem);
LABEL_97:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      SHORTCUT_DATA::~SHORTCUT_DATA((SHORTCUT_DATA *)v69);
      goto LABEL_98;
    }
    v16 = 0LL;
    v17 = 0;
    if ( a8 )
    {
      v17 = (*(_BYTE *)(a8 + 76) & 0x20) != 0;
      if ( !pszPath[0] || !*pszPath[0] )
      {
        if ( *(_DWORD *)(a8 + 56) != -1 )
          v13 = (const WCHAR *)(*((_QWORD *)a2 + 2) + *(unsigned int *)(a8 + 56));
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)v71,
               v13,
               -1) != 2 )
        {
          v18 = &pvParam;
          v17 = 0;
          v16 = (const struct CCacheShortcut *)a8;
          if ( v71[0] )
            v18 = v71[0];
          AppResolverTraceInfo(
            (wchar_t *)L"-ARC: argument updated in shortcut (old=%ls, new=%ls). Treating app as new.",
            v13,
            v18);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v66);
    v67 = -1LL;
    v68 = -1LL;
    AppID = CAppResolverCacheBuilder::_FindMatchingAppGetAppID(
              (AppResolverCacheHelpers **)this,
              (const struct CCacheInstance *)a2,
              v16,
              (const struct CCacheShortcut *)pszPath[0],
              v71[6],
              v69[0],
              v71[0],
              &v66);
    if ( AppID < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3AF,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)AppID,
        ppvItema);
      goto LABEL_97;
    }
    if ( (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)pszPath) )
    {
      v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)&v66,
              pszPath);
      v21 = v20;
      if ( v20 >= 0 )
        goto LABEL_24;
      v22 = 948LL;
    }
    else
    {
      v20 = CAppResolverLinkParse::SetAppID((CAppResolverLinkParse *)v69, v66);
      v21 = v20;
      if ( v20 >= 0 )
        goto LABEL_24;
      v22 = 952LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)v20,
      ppvItema);
LABEL_24:
    if ( v21 < 0 )
      goto LABEL_97;
    if ( v72 && *v72 || !*((_QWORD *)this + 8) )
    {
LABEL_39:
      if ( v21 < 0 )
        goto LABEL_97;
      if ( a5 )
      {
        v27 = CAppResolverLinkParse::SetSuiteName((CAppResolverLinkParse *)v69, a5);
        if ( v27 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3D4,
            (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)(unsigned int)v27,
            ppvItema);
        if ( *((_QWORD *)this + 8) )
        {
          pbstr = 0LL;
          PhoneticForJapanese = CAppResolverCacheBuilder::_GetPhoneticForJapanese(this, a5, &pbstr);
          if ( PhoneticForJapanese < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3D9,
              (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
              (const char *)(unsigned int)PhoneticForJapanese,
              ppvItema);
          if ( SysStringLen(pbstr) )
          {
            v29 = CAppResolverLinkParse::SetSuiteSortName((CAppResolverLinkParse *)v69, pbstr);
            v21 = v29;
            if ( v29 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x3DC,
                (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
                (const char *)(unsigned int)v29,
                ppvItema);
          }
          SysFreeString(pbstr);
        }
      }
      if ( v21 < 0 )
        goto LABEL_97;
      v30 = *((_QWORD *)this + 5);
      LODWORD(pbstr) = -1;
      v31 = SharedMemAllocObject<CCacheShortcut>(v30, &pbstr, &v55);
      v32 = v31;
      if ( v31 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3E7,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v31,
          ppvItema);
      v63 = v32;
      if ( v32 < 0 )
        goto LABEL_96;
      v33 = v55;
      v34 = CCacheShortcut::TransferLinkData(
              v55,
              *((struct IMemoryMappedHeap **)this + 5),
              (const struct SHORTCUT_DATA *)v69,
              (const struct _ITEMID_CHILD *)pidl);
      v35 = v34;
      if ( v34 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3EC,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v34,
          ppvItema);
      v63 = v35;
      if ( v35 < 0 )
        goto LABEL_96;
      *((_DWORD *)v33 + 2) = *(_DWORD *)&ppidl->mkid.cb;
      if ( DSA_InsertItem(*((HDSA *)this + 2), 0x7FFFFFFF, &pbstr) == -1 )
      {
        v36 = 1;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3F2,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)0x8007000ELL,
          ppvItema);
      }
      else
      {
        v36 = 0;
      }
      v63 = v36;
      if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
      {
        CAppResolverCacheBuilder::_SetDerivedAttributes((__int64)this, v33, v54, (__int64)ppidl, (char)pv);
        CoTaskMemFree(ppidl);
      }
      v64 = 0LL;
      v65 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v65);
      TDLReconciler = CAppResolverCacheManager::GetTDLReconciler(*(CAppResolverCacheManager **)this, &v65);
      if ( TDLReconciler >= 0 )
      {
        Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v64);
        TDLReconciler = Microsoft::WRL::Details::MakeAndInitialize<CShortcutInfo,IShortcutInfo,void const * &,CCacheShortcut * &>(
                          &v64,
                          &v56,
                          &v55);
        if ( TDLReconciler >= 0 )
        {
          if ( v17 && (*((_BYTE *)v33 + 76) & 0x20) != 0 )
          {
            if ( *(_DWORD *)(a8 + 44) == -1 )
              v40 = 0LL;
            else
              v40 = *((_QWORD *)v53 + 2) + *(unsigned int *)(a8 + 44);
            LOBYTE(v39) = 1;
            v41 = (*(__int64 (__fastcall **)(struct ITileDataLayerAppResolverReconciler *, __int64, __int64, __int64))(*(_QWORD *)v65 + 32LL))(
                    v65,
                    v40,
                    v64,
                    v39);
            v42 = v41;
            if ( v41 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x40B,
                (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
                (const char *)(unsigned int)v41,
                ppvItema);
            LODWORD(pv) = v42;
            if ( v42 < 0 )
            {
              v53 = (LPWSTR)pszPath[0];
              AppResolverTelemetry::ARCBuilder_AddShortcutToCacheTDLTileUpdateFailure<unsigned short const *,long &>(
                &v53,
                &pv);
            }
          }
LABEL_76:
          if ( (*((_DWORD *)v33 + 19) & 0x8000) != 0
            && ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))punk->lpVtbl[1].Release)(punk, 2147844096LL, &pv) >= 0 )
          {
            AppResolverTraceInfo((wchar_t *)L"UfhRecentShortcutAdd: %ls", pv);
            if ( *((_DWORD *)v33 + 14) == -1 )
              v43 = 0LL;
            else
              v43 = (const WCHAR *)(v54 + *((unsigned int *)v33 + 14));
            if ( *((_DWORD *)v33 + 13) == -1 )
              v44 = 0LL;
            else
              v44 = v54 + *((unsigned int *)v33 + 13);
            v45 = &pvParam;
            if ( v43 )
              v45 = v43;
            if ( !(unsigned int)UfhpUtilityStoreData(v54, pv, v44, v45) )
              UfhpShortcutListenerRaiseEvent();
            CoTaskMemFree(pv);
          }
          v52[0] = a8 != 0;
          LODWORD(pv) = *((_DWORD *)v33 + 19);
          v53 = CensorAppID(pszPath[0]);
          AppResolverTelemetry::ARCBuilder_AddShortcutToCache<unsigned short const *,unsigned long,bool>(&v53, &pv, v52);
          if ( a8 )
          {
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) == 0 )
              goto LABEL_95;
            v47 = &Shell32_AppResolverCache_UpdateShortcut_Info;
          }
          else
          {
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) == 0 )
              goto LABEL_95;
            v47 = &Shell32_AppResolverCache_AddShortcut_Info;
          }
          Template_zzq(v46, v47, v69[0], pszPath[0], *((_DWORD *)v33 + 19));
LABEL_95:
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v65);
          Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease(&v64);
          if ( v63 >= 0 )
            goto LABEL_97;
LABEL_96:
          v53 = (LPWSTR)pszPath[0];
          *((_BYTE *)this + 72) = 1;
          AppResolverTelemetry::ARCBuilder_AddShortcutToCacheCriticalFailure<unsigned short const *,long &>(&v53, &v63);
          goto LABEL_97;
        }
        v38 = 1027LL;
      }
      else
      {
        v38 = 1026LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v38,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)TDLReconciler,
        ppvItema);
      goto LABEL_76;
    }
    pbstr = 0LL;
    if ( v73
      && (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)(v73 + 40)) )
    {
      v24 = CAppResolverCacheBuilder::_GetPhoneticForJapanese(this, *v23, &pbstr);
      if ( v24 >= 0 )
        goto LABEL_35;
      v25 = 963LL;
    }
    else
    {
      v24 = CAppResolverCacheBuilder::_GetPhoneticForJapanese(this, v69[0], &pbstr);
      if ( v24 >= 0 )
        goto LABEL_35;
      v25 = 967LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v25,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)v24,
      ppvItema);
LABEL_35:
    if ( SysStringLen(pbstr) )
    {
      v26 = CAppResolverLinkParse::SetSortName((CAppResolverLinkParse *)v69, pbstr);
      v21 = v26;
      if ( v26 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3CC,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v26,
          ppvItema);
    }
    SysFreeString(pbstr);
    goto LABEL_39;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x38E,
    (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
    (const char *)(unsigned int)v14,
    ppvItem);
LABEL_98:
  ((void (__fastcall *)(struct IShellLinkW *))v62->lpVtbl->Release)(v62);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_zq(v48, &Shell32_AppResolverCache_ImportShortcut_Info, v66);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v66);
  return (unsigned int)v63;
}
