/*
 * XREFs of ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18015EFC4
 * Callers:
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18015FD64 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18006CC28 (-CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@PEFBU_ITEMID_CHILD@@.c)
 *     ?CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFSFolderPriv@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18006CCD4 (-CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFSFolderPriv@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PE.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x180097FFC (--1CFileSysItemString@@UEAA@XZ.c)
 *     ?FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ @ 0x180098460 (-FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18009BF34 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800BEBE8 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     FailForceReturn @ 0x1800DD458 (FailForceReturn.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_ContainsObject @ 0x1800DD860 (BindCtx_ContainsObject.c)
 *     BindCtx_GetMode @ 0x1800DDA94 (BindCtx_GetMode.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x180161AC4 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IsNetFolder@CFSFolder@@IEAAHXZ @ 0x18021B12C (-_IsNetFolder@CFSFolder@@IEAAHXZ.c)
 *     ?_BindToPropertyStore@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@W4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18021B1B8 (-_BindToPropertyStore@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@W4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@.c)
 *     ?_CreateFolderPropertyBag@CFSFolder@@IEAAJKPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18021B2F0 (-_CreateFolderPropertyBag@CFSFolder@@IEAAJKPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18021B580 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 *     ?_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBGPEAUIBindCtx@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18021BA2C (-_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 *     ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18021FB00 (--$GetObjectW@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18021FBAC (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAHK@Z @ 0x18021FDE0 (-IsPinRequired@CEfsUtil@@QEAAJPEAHK@Z.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180220464 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 *     ?GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x1802206F0 (-GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ?IsPropertyIID@@YAHAEBU_GUID@@@Z @ 0x180241354 (-IsPropertyIID@@YAHAEBU_GUID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateRelatedItem @ 0x1802A7D70 (SHCreateRelatedItem.c)
 *     SHCreateRelatedItemFromIDList @ 0x1802A7DC0 (SHCreateRelatedItemFromIDList.c)
 *     SHCreateRelatedItemWithParent @ 0x1802A7E70 (SHCreateRelatedItemWithParent.c)
 *     ??$CreateRandomAccessStream_PlaceholderCapableWithFindData@V_lambda_fec8e346ef1cbd4c527a06ad54b08d9f_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGAEBU_WIN32_FIND_DATAW@@W4FileAccessMode@Storage@2@W4TransactionType@@W4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_fec8e346ef1cbd4c527a06ad54b08d9f_@@@Z @ 0x18041D22C (--$CreateRandomAccessStream_PlaceholderCapableWithFindData@V_lambda_fec8e346ef1cbd4c527a06ad54b0.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_eb7fb9789d465ef231fb75df7b8c72bc_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_eb7fb9789d465ef231fb75df7b8c72bc_@@@Z @ 0x18041D3AC (--$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_eb7fb9789d465ef231fb75df7b8c72bc_.c)
 *     FlagsFromBindCtx @ 0x1805069F8 (FlagsFromBindCtx.c)
 *     ?PathConvertToCSC@@YAJPEBGPEAPEAG@Z @ 0x18050B460 (-PathConvertToCSC@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CFSFolder::_BindToChild(
        void **this,
        struct IBindCtx *a2,
        const struct _ITEMID_CHILD *a3,
        const struct IDFOLDER *a4,
        IID *a5,
        void **a6)
{
  int Instance; // esi
  DWORD Mode; // edi
  struct IFreeThreadedItemContainer *v11; // rcx
  HRESULT Handler; // eax
  DWORD v13; // edi
  HRESULT v14; // eax
  struct IUnknown *v15; // rbx
  int v16; // eax
  int v17; // eax
  struct IUnknown *v18; // rbx
  enum GETPROPERTYSTOREFLAGS v19; // eax
  void *v20; // rbx
  const unsigned __int16 *v21; // rax
  int v22; // edi
  unsigned __int16 *v23; // rbx
  int Object; // eax
  unsigned int v25; // r8d
  WCHAR *v26; // rax
  __int64 v27; // rdx
  _OWORD *v28; // rcx
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  int v40; // eax
  LPVOID v41; // rbx
  __int64 v42; // rsi
  __int64 v43; // rdi
  const WCHAR *ExtensionW; // rax
  __int64 v45; // rdx
  _OWORD *v46; // rax
  _OWORD *v47; // rcx
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __int128 v53; // xmm0
  __int128 v54; // xmm1
  int v55; // r9d
  __int128 v56; // xmm1
  int v57; // r8d
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  HRESULT FolderPropertyBag; // eax
  int pStgOptions; // [rsp+20h] [rbp-E0h]
  IID *riid; // [rsp+30h] [rbp-D0h]
  int ppObjectOpen; // [rsp+38h] [rbp-C8h]
  WCHAR *v66; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v67; // [rsp+58h] [rbp-A8h]
  HANDLE hObject; // [rsp+60h] [rbp-A0h]
  char v69; // [rsp+68h] [rbp-98h]
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  void *v71; // [rsp+78h] [rbp-88h] BYREF
  struct _ITEMIDLIST_RELATIVE *v72; // [rsp+80h] [rbp-80h] BYREF
  DWORD grfMode; // [rsp+88h] [rbp-78h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-70h] BYREF
  BOOL SecuritySet; // [rsp+98h] [rbp-68h] BYREF
  PCWSTR pszPath[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v77; // [rsp+B0h] [rbp-50h]
  IUnknown *punk[2]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR LocalPath[296]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v80[624]; // [rsp+320h] [rbp+220h] BYREF
  _BYTE v81[560]; // [rsp+590h] [rbp+490h] BYREF
  IUnknown *ppunk; // [rsp+7C0h] [rbp+6C0h] BYREF
  _BYTE v83[624]; // [rsp+A30h] [rbp+930h] BYREF
  WCHAR pwcsName[264]; // [rsp+CA0h] [rbp+BA0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+EF8h] [rbp+DF8h]

  v71 = a4;
  v72 = a3;
  *a6 = 0LL;
  Instance = -2147467259;
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v81, (struct CFSFolder *)this, a3, a4);
  punk[0] = 0LL;
  if ( (int)GetObjectFromBindCtx(
              a2,
              L"Delegate Object Creation",
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)punk) >= 0 )
    IUnknown_Set(&ppunk, punk[0]);
  Mode = BindCtx_GetMode((__int64)a2, 0x20u);
  grfMode = Mode;
  if ( *(_QWORD *)&IID_IPropertyStoreFactory.Data1 == *(_QWORD *)&a5->Data1
    && *(_QWORD *)IID_IPropertyStoreFactory.Data4 == *(_QWORD *)a5->Data4 )
  {
    v11 = (struct IFreeThreadedItemContainer *)this[113];
    if ( !v11 )
    {
      Instance = (*(__int64 (__fastcall **)(void **, GUID *, LPVOID *))*this)(
                   this,
                   &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
                   &pv);
      if ( Instance < 0 )
        goto LABEL_60;
      Instance = CFSPropertyStoreFactory_CreateInstance(
                   (struct IFSFolderPriv *)pv,
                   v72,
                   &GUID_0c904b4a_164a_4d81_92d9_a5fc866f7fb8,
                   this + 113);
      if ( Instance >= 0 )
      {
        (*((void (__fastcall **)(char *))this[29] + 3))((char *)this + 232);
        Instance = (**(__int64 (__fastcall ***)(void *, IID *, void **))this[113])(this[113], a5, a6);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      goto LABEL_59;
    }
    Handler = CFSPropertyStoreFactory_CreateInstance(v11, a3, a5, a6);
    goto LABEL_58;
  }
  if ( (unsigned int)IsPropertyIID(a5) )
  {
    if ( *(_QWORD *)&IID_IPropertySetStorage.Data1 == *(_QWORD *)&a5->Data1
      && *(_QWORD *)IID_IPropertySetStorage.Data4 == *(_QWORD *)a5->Data4
      && !(unsigned int)SHWindowsPolicy(&POLID_DisableBindDirectlyToPropertySetStorage) )
    {
      Instance = (*((__int64 (__fastcall **)(char *, struct _ITEMIDLIST_RELATIVE *, WCHAR *, __int64))this[39] + 9))(
                   (char *)this + 312,
                   v72,
                   pwcsName,
                   260LL);
      if ( Instance < 0 )
        goto LABEL_60;
      if ( (int)GetObjectFromBindCtx(a2, L"OplockProvider", &GUID_265cfcaa_9b0c_44ca_996f_4a6f6620c72d, &pv) >= 0 )
      {
        (*(void (__fastcall **)(LPVOID, WCHAR *, _QWORD, _QWORD))(*(_QWORD *)pv + 32LL))(pv, pwcsName, 0LL, 0LL);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      v13 = grfMode;
      v14 = StgOpenStorageEx(pwcsName, grfMode, 0, 0, 0LL, 0LL, a5, a6);
      Instance = v14;
      if ( v14 >= 0 )
        goto LABEL_120;
      if ( (unsigned int)FailForceReturn(v14) )
        goto LABEL_59;
      v15 = punk[0];
      v16 = FlagsFromBindCtx(a2, v13);
      v17 = CFSFolder::_BindToPropertyStore((CFSFolder *)this, v72, (enum GETPROPERTYSTOREFLAGS)(v16 | 1), v15, a5, a6);
      Instance = v17;
      if ( v17 >= 0 )
        goto LABEL_120;
      if ( (unsigned int)FailForceReturn(v17) )
        goto LABEL_59;
      Handler = StgOpenStorageEx(pwcsName, v13, 3u, 0, 0LL, 0LL, a5, a6);
      goto LABEL_58;
    }
    if ( (Mode & 1) != 0 )
    {
      Instance = -2147024809;
      goto LABEL_62;
    }
    if ( (Mode & 2) != 0 && (*((_BYTE *)v71 + 12) & 1) != 0 )
    {
      Instance = -2147287035;
      goto LABEL_120;
    }
    v18 = punk[0];
    v19 = (unsigned int)FlagsFromBindCtx(a2, Mode);
    Handler = CFSFolder::_BindToPropertyStore((CFSFolder *)this, v72, v19, v18, a5, a6);
LABEL_58:
    Instance = Handler;
    goto LABEL_59;
  }
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_ITransferMediumItem.Data1
    && *(_QWORD *)a5->Data4 == *(_QWORD *)IID_ITransferMediumItem.Data4 )
  {
    Instance = CFileSysItemString::GetFindData(v81, 0LL, v80);
    if ( Instance < 0 )
      goto LABEL_60;
    riid = (IID *)&ppv;
    pStgOptions = (int)a2;
    Instance = CFSFolder::_CreateIDListWithBindCtx(this, v80, 0LL, 0LL);
    if ( Instance < 0 )
      goto LABEL_60;
    v20 = ppv;
    if ( this[80] )
    {
      Instance = CFSFolder::_CombineWithFolderIDList(
                   (CFSFolder *)this,
                   (LPCITEMIDLIST)ppv,
                   (struct _ITEMIDLIST_ABSOLUTE **)&pv);
      if ( Instance >= 0 )
      {
        Instance = SHCreateRelatedItemFromIDList(pv, a5, a6);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      Instance = SHCreateRelatedItemWithParent(this + 6, ppv, a5, a6);
    }
    CoTaskMemFree(v20);
    goto LABEL_59;
  }
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_ILocallyCachedItem.Data1
    && *(_QWORD *)a5->Data4 == *(_QWORD *)IID_ILocallyCachedItem.Data4 )
  {
    if ( (unsigned int)CFSFolder::_IsNetFolder((CFSFolder *)this) )
      Instance = (*((__int64 (__fastcall **)(char *, struct _ITEMIDLIST_RELATIVE *, WCHAR *, __int64))this[39] + 9))(
                   (char *)this + 312,
                   v72,
                   LocalPath,
                   260LL);
    else
      Instance = -2147467262;
    if ( Instance < 0 )
      goto LABEL_60;
    pszPath[0] = 0LL;
    pszPath[1] = 0LL;
    v77 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
    pszPath[1] = (PCWSTR)-1LL;
    v77 = -1LL;
    Instance = PathConvertToCSC(LocalPath, (unsigned __int16 **)pszPath);
    if ( Instance >= 0 )
    {
      pv = 0LL;
      Instance = SHCreateItemFromParsingName(pszPath[0], 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &pv);
      if ( Instance >= 0 )
        Instance = SHCreateRelatedItem((struct IShellItem *)pv, a5);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&pv);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
LABEL_59:
    if ( Instance >= 0 )
      goto LABEL_120;
LABEL_60:
    if ( Instance == -2147287035 || Instance == -2147287008 )
      goto LABEL_120;
    goto LABEL_62;
  }
  if ( (*(_QWORD *)&a5->Data1 != *(_QWORD *)&IID_IStream.Data1 || *(_QWORD *)a5->Data4 != *(_QWORD *)IID_IStream.Data4)
    && (*(_QWORD *)&a5->Data1 != *(_QWORD *)&GUID_905a0fe1_bc53_11df_8c49_001e4fc686da.Data1
     || *(_QWORD *)a5->Data4 != *(_QWORD *)GUID_905a0fe1_bc53_11df_8c49_001e4fc686da.Data4)
    && (*(_QWORD *)&a5->Data1 != *(_QWORD *)&IID_IMoniker.Data1 || *(_QWORD *)a5->Data4 != *(_QWORD *)IID_IMoniker.Data4)
    && (*(_QWORD *)&a5->Data1 != *(_QWORD *)&IID_IPropertyBag.Data1
     || *(_QWORD *)a5->Data4 != *(_QWORD *)IID_IPropertyBag.Data4) )
  {
    v21 = (const unsigned __int16 *)(*((__int64 (__fastcall **)(char *, IID *))this[39] + 7))((char *)this + 312, a5);
    Handler = CFileSysItemString::LoadHandler((CFileSysItemString *)v81, grfMode, v21, a2, 0LL, &BHID_SFObject, a5, a6);
    goto LABEL_58;
  }
LABEL_62:
  v22 = 0;
  if ( (*((int (__fastcall **)(char *, struct _ITEMIDLIST_RELATIVE *, WCHAR *, __int64))this[39] + 9))(
         (char *)this + 312,
         v72,
         pwcsName,
         260LL) < 0 )
    goto LABEL_120;
  v23 = (unsigned __int16 *)v71;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IStream.Data1
    && *(_QWORD *)a5->Data4 == *(_QWORD *)IID_IStream.Data4
    && (((*((_BYTE *)v71 + 2) & 0x37) - 50) & 0xFB) == 0 )
  {
    if ( CFileSysItemString::FileHasPlaceholderReparsePointTag((CFileSysItemString *)v81)
      && (unsigned int)BindCtx_ContainsObject((__int64)a2, (__int64)L"BindToThumbnailStream") )
    {
      ppv = 0LL;
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&ppv);
      Instance = CFSFolder::_BindToPropertyStore(
                   (CFSFolder *)this,
                   v72,
                   GPS_EXTRINSICPROPERTIESONLY,
                   punk[0],
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &ppv);
      if ( Instance < 0 )
      {
LABEL_78:
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&ppv);
        goto LABEL_120;
      }
      pv = 0LL;
      *(GUID *)pszPath = PKEY_ThumbnailStream.fmtid;
      LODWORD(v77) = PKEY_ThumbnailStream.pid;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pv);
      Object = CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(
                 &ppv,
                 pszPath,
                 &GUID_0000000c_0000_0000_c000_000000000046,
                 &pv);
      Instance = Object;
      if ( Object < 0 )
      {
        if ( Object != -2147023728 )
        {
LABEL_77:
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pv);
          goto LABEL_78;
        }
        v71 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v71);
        if ( (int)GetObjectFromBindCtx(a2, L"BindToThumbnailStream", &GUID_5d7dccbd_8d93_4163_b5f3_8b23ee8961e5, &v71) >= 0 )
          (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v71 + 24LL))(v71, 8LL);
      }
      else
      {
        v71 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v71);
        if ( (int)GetObjectFromBindCtx(a2, L"BindToThumbnailStream", &GUID_5d7dccbd_8d93_4163_b5f3_8b23ee8961e5, &v71) >= 0 )
          (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v71 + 24LL))(v71, 7LL);
        Instance = (**(__int64 (__fastcall ***)(LPVOID, IID *, void **))pv)(pv, a5, a6);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v71);
      goto LABEL_77;
    }
    v25 = v23[6];
    v66 = pwcsName;
    hObject = 0LL;
    v67 = 0;
    if ( (int)CEfsUtil::IsPinRequired((CEfsUtil *)&v66, &SecuritySet, v25) >= 0 && !SecuritySet )
    {
      v72 = 0LL;
      if ( (unsigned int)BindCtx_ContainsObject((__int64)a2, (__int64)L"StreamPoliteReader") )
        v22 = 17;
      if ( (unsigned int)BindCtx_ContainsObject((__int64)a2, (__int64)L"StreamOmitFileShareDelete") )
        v22 |= 0x80u;
      Instance = CFileSysItemString::GetFindData(v81, 2LL, v80);
      if ( Instance >= 0 )
      {
        v26 = LocalPath;
        v27 = 4LL;
        v28 = v80;
        do
        {
          v29 = v28[1];
          *(_OWORD *)v26 = *v28;
          v30 = v28[2];
          *((_OWORD *)v26 + 1) = v29;
          v31 = v28[3];
          *((_OWORD *)v26 + 2) = v30;
          v32 = v28[4];
          *((_OWORD *)v26 + 3) = v31;
          v33 = v28[5];
          *((_OWORD *)v26 + 4) = v32;
          v34 = v28[6];
          *((_OWORD *)v26 + 5) = v33;
          v35 = v28[7];
          v28 += 8;
          *((_OWORD *)v26 + 6) = v34;
          v26 += 64;
          *((_OWORD *)v26 - 1) = v35;
          --v27;
        }
        while ( v27 );
        v36 = v28[1];
        *(_OWORD *)v26 = *v28;
        v37 = v28[2];
        *((_OWORD *)v26 + 1) = v36;
        v38 = v28[3];
        *((_OWORD *)v26 + 2) = v37;
        v39 = v28[4];
        *((_OWORD *)v26 + 3) = v38;
        *((_OWORD *)v26 + 4) = v39;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v72);
        pszPath[0] = (PCWSTR)&v72;
        LODWORD(pszPath[1]) = v22;
        Instance = Windows::Internal::FilePlaceholderHelper::CreateStreamObject_PlaceholderCapableWithFindData<unsigned long,_lambda_eb7fb9789d465ef231fb75df7b8c72bc_>(
                     (unsigned int)pwcsName,
                     (unsigned int)&v72,
                     (unsigned int)LocalPath,
                     grfMode,
                     HIWORD(grfMode) & 1,
                     grfMode,
                     (_DWORD)riid,
                     ppObjectOpen,
                     (__int64)&v72,
                     (__int64)pszPath);
        if ( Instance >= 0 )
          Instance = (**(__int64 (__fastcall ***)(struct _ITEMIDLIST_RELATIVE *, IID *, void **))v72)(v72, a5, a6);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v72);
    }
    CZeroInitNew::operator delete(hObject);
  }
  else
  {
    if ( *(_QWORD *)&a5->Data1 != *(_QWORD *)&GUID_905a0fe1_bc53_11df_8c49_001e4fc686da.Data1
      || *(_QWORD *)a5->Data4 != *(_QWORD *)GUID_905a0fe1_bc53_11df_8c49_001e4fc686da.Data4
      || (((*((_BYTE *)v71 + 2) & 0x37) - 50) & 0xFB) != 0 )
    {
      if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IPropertyBag.Data1
        && *(_QWORD *)a5->Data4 == *(_QWORD *)IID_IPropertyBag.Data4
        && (((*((_BYTE *)v71 + 2) & 0x37) - 49) & 0xFB) == 0 )
      {
        FolderPropertyBag = CFSFolder::_CreateFolderPropertyBag((CFSFolder *)this, grfMode, v72, a5, a6);
      }
      else
      {
        if ( *(_QWORD *)&a5->Data1 != *(_QWORD *)&IID_IMoniker.Data1
          || *(_QWORD *)a5->Data4 != *(_QWORD *)IID_IMoniker.Data4 )
        {
          goto LABEL_120;
        }
        FolderPropertyBag = CreateFileMoniker(pwcsName, (LPMONIKER *)a6);
      }
      Instance = FolderPropertyBag;
      goto LABEL_120;
    }
    Instance = GetObjectFromBindCtx(a2, L"RandomAccessStreamMode", &GUID_ba433434_2f07_4f5e_94ae_35c82fe1708a, &v71);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(void *, struct _ITEMIDLIST_RELATIVE **))(*(_QWORD *)v71 + 24LL))(v71, &v72);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)v71 + 32LL))(v71, &ppv);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(void *, BOOL *))(*(_QWORD *)v71 + 40LL))(v71, &SecuritySet);
          if ( Instance >= 0 )
          {
            grfMode = 0;
            pv = 0LL;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pv);
            Instance = (**(__int64 (__fastcall ***)(void *, GUID *, LPVOID *))v71)(
                         v71,
                         &GUID_2a33a3b1_21c9_4d11_bc6f_54f3f88d4190,
                         &pv);
            if ( Instance >= 0 )
            {
              v40 = (*(__int64 (__fastcall **)(LPVOID, DWORD *))(*(_QWORD *)pv + 24LL))(pv, &grfMode);
              if ( v40 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x25F8,
                  (unsigned int)"shell\\shell32\\filefldr.cpp",
                  (const char *)(unsigned int)v40,
                  pStgOptions);
              v41 = pv;
              pszPath[0] = 0LL;
              LOBYTE(pszPath[1]) = 0;
              v42 = *(_QWORD *)pv;
              v43 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(pszPath);
              Instance = (*(__int64 (__fastcall **)(LPVOID, __int64))(v42 + 32))(v41, v43);
              if ( Instance >= 0 )
              {
                LocalPath[0] = 0;
                ExtensionW = PathFindExtensionW(pwcsName);
                SHRegGetStringExW(HKEY_CLASSES_ROOT, ExtensionW, L"Content Type", 2u, LocalPath, 0x104u);
                Instance = CFileSysItemString::GetFindData(v81, 2LL, v83);
                if ( Instance >= 0 )
                {
                  v45 = 4LL;
                  v46 = v80;
                  v47 = v83;
                  do
                  {
                    v48 = v47[1];
                    *v46 = *v47;
                    v49 = v47[2];
                    v46[1] = v48;
                    v50 = v47[3];
                    v46[2] = v49;
                    v51 = v47[4];
                    v46[3] = v50;
                    v52 = v47[5];
                    v46[4] = v51;
                    v53 = v47[6];
                    v46[5] = v52;
                    v54 = v47[7];
                    v47 += 8;
                    v46[6] = v53;
                    v46 += 8;
                    *(v46 - 1) = v54;
                    --v45;
                  }
                  while ( v45 );
                  v55 = (int)ppv;
                  v56 = v47[1];
                  v57 = (int)v72;
                  *v46 = *v47;
                  v69 = 0;
                  v58 = v47[2];
                  LOBYTE(pszPath[1]) = 1;
                  v46[1] = v56;
                  v59 = v47[3];
                  v46[2] = v58;
                  v60 = v47[4];
                  v46[3] = v59;
                  v46[4] = v60;
                  v66 = LocalPath;
                  v67 = grfMode;
                  hObject = (HANDLE)pszPath[0];
                  pszPath[0] = 0LL;
                  Instance = Windows::Internal::FilePlaceholderHelper::CreateRandomAccessStream_PlaceholderCapableWithFindData<_lambda_fec8e346ef1cbd4c527a06ad54b08d9f_>(
                               (unsigned int)pwcsName,
                               (unsigned int)v80,
                               v57,
                               v55,
                               SecuritySet,
                               (__int64)a5,
                               (__int64)a6,
                               (__int64)&v66);
                  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                    CloseHandle(hObject);
                }
              }
              if ( (unsigned __int64)pszPath[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle((HANDLE)pszPath[0]);
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&pv);
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v71 + 16LL))(v71);
    }
  }
LABEL_120:
  ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)punk);
  CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v81);
  return (unsigned int)Instance;
}
