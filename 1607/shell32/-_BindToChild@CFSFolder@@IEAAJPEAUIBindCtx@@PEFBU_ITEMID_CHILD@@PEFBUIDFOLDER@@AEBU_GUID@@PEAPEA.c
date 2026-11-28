/*
 * XREFs of ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18019D414
 * Callers:
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C500 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18007AE24 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800FDAC8 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AddRefBackReference@CFSFolder@@UEAAJXZ @ 0x18010B1D0 (-AddRefBackReference@CFSFolder@@UEAAJXZ.c)
 *     ?FailForceReturn@@YAHJ@Z @ 0x18014B164 (-FailForceReturn@@YAHJ@Z.c)
 *     ?CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFSFolderPriv@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D0F8 (-CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFSFolderPriv@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PE.c)
 *     ?QueryInterface@CFSFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CD00 (-QueryInterface@CFSFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CFSFolder@@UEAAKXZ @ 0x18016D160 (-Release@CFSFolder@@UEAAKXZ.c)
 *     ?_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@PEBGPEAUIBindCtx@@W4CREATE_IDLIST_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18016D628 (-_CreateIDListWithBindCtx@CFSFolder@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z @ 0x180172D70 (-GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z.c)
 *     ?_IsNetFolder@CFSFolder@@IEAAHXZ @ 0x180173504 (-_IsNetFolder@CFSFolder@@IEAAHXZ.c)
 *     ?FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ @ 0x180174738 (-FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ.c)
 *     ?LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEAX@Z @ 0x180174E44 (-LoadHandler@CFileSysItemString@@QEAAJKPEBGPEAUIBindCtx@@PEAUIOplockProvider@@AEBU_GUID@@3PEAPEA.c)
 *     ?GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x180175718 (-GetFindData@CFileSysItemString@@QEAAJW4GET_FIND_DATA_FLAGS@@PEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     SHCreateRelatedItemWithParent @ 0x18018A8E0 (SHCreateRelatedItemWithParent.c)
 *     ?IsPropertyIID@@YAHAEBU_GUID@@@Z @ 0x18018C968 (-IsPropertyIID@@YAHAEBU_GUID@@@Z.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180195EEC (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?HandlerName@CFSFolder@@UEAAPEBGAEBU_GUID@@@Z @ 0x18019C3F0 (-HandlerName@CFSFolder@@UEAAPEBGAEBU_GUID@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 *     ?_BindToPropertyStore@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@W4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180257DEC (-_BindToPropertyStore@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@W4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@.c)
 *     ?_CreateFolderPropertyBag@CFSFolder@@IEAAJKPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180257EC8 (-_CreateFolderPropertyBag@CFSFolder@@IEAAJKPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180257FA8 (-_CombineWithFolderIDList@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMIDLIST_ABSOLUTE.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18025BF94 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??$GetObjectW@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18025C21C (--$GetObjectW@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAHK@Z @ 0x18025C33C (-IsPinRequired@CEfsUtil@@QEAAJPEAHK@Z.c)
 *     SHCreateRelatedItem @ 0x180309190 (SHCreateRelatedItem.c)
 *     SHCreateRelatedItemFromIDList @ 0x1803091E0 (SHCreateRelatedItemFromIDList.c)
 *     ?FlagsFromBindCtx@@YA?AW4GETPROPERTYSTOREFLAGS@@PEAUIBindCtx@@K@Z @ 0x18036C984 (-FlagsFromBindCtx@@YA-AW4GETPROPERTYSTOREFLAGS@@PEAUIBindCtx@@K@Z.c)
 *     ??$CreateRandomAccessStream_PlaceholderCapableWithFindData@V_lambda_fd664934e6919271d95b378643a3bff6_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGAEBU_WIN32_FIND_DATAW@@W4FileAccessMode@Storage@2@W4TransactionType@@W4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_fd664934e6919271d95b378643a3bff6_@@@Z @ 0x18043865C (--$CreateRandomAccessStream_PlaceholderCapableWithFindData@V_lambda_fd664934e6919271d95b378643a3.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_3bfc3b5ee15e58d12224efb2651682ad_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_3bfc3b5ee15e58d12224efb2651682ad_@@@Z @ 0x1804387DC (--$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_3bfc3b5ee15e58d12224efb2651682ad_.c)
 *     ?PathConvertToCSC@@YAJPEBGPEAPEAG@Z @ 0x18043CC48 (-PathConvertToCSC@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CFSFolder::_BindToChild(
        void **this,
        struct IBindCtx *a2,
        const struct _ITEMID_CHILD *a3,
        const struct IDFOLDER *a4,
        IID *riid,
        void **ppv)
{
  const struct _ITEMID_CHILD *v7; // rbx
  int Instance; // edi
  DWORD v10; // r14d
  __int64 v11; // rax
  void *v12; // rbx
  char *v13; // rdi
  void *v14; // r14
  size_t v15; // rbx
  CFSFolder *v16; // rcx
  void (*v17)(void); // rax
  IUnknown *v18; // rcx
  __int64 v19; // rcx
  HRESULT (__fastcall *v21)(CFSFolder *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  void (*v23)(void); // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  CFSFolder *v30; // rcx
  const unsigned __int16 *(__fastcall *v31)(CFSFolder *, const struct _GUID *); // rax
  const unsigned __int16 *v32; // rax
  int Handler; // eax
  CFSFolder *v34; // rcx
  __int64 (__fastcall *v35)(CFSFolder *, const struct _ITEMIDLIST_RELATIVE *, unsigned __int16 *, unsigned int); // rax
  int PathForItem; // eax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  ITEMIDLIST *v41; // rbx
  int v42; // eax
  __int64 v43; // rbx
  __int64 v44; // rdi
  __int64 v45; // rax
  const unsigned __int16 *ExtensionW; // rax
  __int64 v47; // rdx
  _OWORD *v48; // rax
  _OWORD *v49; // rcx
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __int128 v53; // xmm0
  __int128 v54; // xmm1
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  int v57; // r9d
  __int128 v58; // xmm1
  int v59; // r8d
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  int v63; // ebx
  int Object; // eax
  __int64 *v65; // rcx
  HRESULT v66; // eax
  struct IUnknown *v67; // rbx
  enum GETPROPERTYSTOREFLAGS v68; // eax
  int v69; // eax
  struct IUnknown *v70; // rbx
  enum GETPROPERTYSTOREFLAGS v71; // eax
  _OWORD *v72; // rax
  __int64 v73; // rdx
  _OWORD *v74; // rcx
  __int128 v75; // xmm1
  __int128 v76; // xmm0
  __int128 v77; // xmm1
  __int128 v78; // xmm0
  __int128 v79; // xmm1
  __int128 v80; // xmm0
  __int128 v81; // xmm1
  __int128 v82; // xmm1
  __int128 v83; // xmm0
  __int128 v84; // xmm1
  __int128 v85; // xmm0
  int v86; // edx
  void *v87; // rcx
  __int64 v88; // rax
  int v89; // eax
  int v90; // r14d
  int v91; // [rsp+30h] [rbp-D0h]
  int ppObjectOpen; // [rsp+38h] [rbp-C8h]
  unsigned int v94; // [rsp+58h] [rbp-A8h]
  int v96; // [rsp+68h] [rbp-98h] BYREF
  LPCITEMIDLIST pidl; // [rsp+70h] [rbp-90h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v98; // [rsp+78h] [rbp-88h] BYREF
  OLECHAR *v99; // [rsp+80h] [rbp-80h] BYREF
  int v100; // [rsp+88h] [rbp-78h]
  void *lpMem; // [rsp+90h] [rbp-70h]
  __int64 (__fastcall ****v102)(_QWORD, IID *, void **); // [rsp+98h] [rbp-68h] BYREF
  int v103; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v104; // [rsp+A8h] [rbp-58h] BYREF
  int v105; // [rsp+B0h] [rbp-50h]
  HANDLE hObject; // [rsp+B8h] [rbp-48h]
  char v107; // [rsp+C0h] [rbp-40h]
  PROPERTYKEY v108; // [rsp+D0h] [rbp-30h] BYREF
  void *v109; // [rsp+F0h] [rbp-10h] BYREF
  struct IFSFolderPriv *v110; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v111; // [rsp+100h] [rbp+0h] BYREF
  LPMALLOC ppMalloc; // [rsp+108h] [rbp+8h] BYREF
  void *v113; // [rsp+110h] [rbp+10h] BYREF
  int v114; // [rsp+118h] [rbp+18h] BYREF
  IUnknown *punk; // [rsp+120h] [rbp+20h] BYREF
  size_t Size; // [rsp+128h] [rbp+28h] BYREF
  __int64 (__fastcall ***v117)(_QWORD, IID *, void **); // [rsp+130h] [rbp+30h] BYREF
  __int64 *v118; // [rsp+138h] [rbp+38h] BYREF
  void *v119; // [rsp+140h] [rbp+40h] BYREF
  __int64 (__fastcall ***v120)(_QWORD, IID *, void **); // [rsp+148h] [rbp+48h] BYREF
  void *v121; // [rsp+150h] [rbp+50h] BYREF
  void *v122; // [rsp+158h] [rbp+58h] BYREF
  int v123; // [rsp+160h] [rbp+60h] BYREF
  int v124; // [rsp+164h] [rbp+64h] BYREF
  int v125; // [rsp+168h] [rbp+68h] BYREF
  HANDLE v126; // [rsp+170h] [rbp+70h] BYREF
  char v127; // [rsp+178h] [rbp+78h]
  PCWSTR pszPath; // [rsp+180h] [rbp+80h] BYREF
  __int64 v129; // [rsp+188h] [rbp+88h]
  __int64 v130; // [rsp+190h] [rbp+90h]
  int v131; // [rsp+198h] [rbp+98h] BYREF
  __int64 v132; // [rsp+19Ch] [rbp+9Ch]
  int v133; // [rsp+1A4h] [rbp+A4h]
  IUnknown *v134[70]; // [rsp+1B0h] [rbp+B0h] BYREF
  IUnknown *ppunk; // [rsp+3E0h] [rbp+2E0h] BYREF
  __int64 v136; // [rsp+3E8h] [rbp+2E8h]
  CFSFolder *v137; // [rsp+3F0h] [rbp+2F0h]
  _BYTE v138[592]; // [rsp+650h] [rbp+550h] BYREF
  _BYTE v139[592]; // [rsp+8A0h] [rbp+7A0h] BYREF
  _BYTE v140[624]; // [rsp+AF0h] [rbp+9F0h] BYREF
  _BYTE v141[624]; // [rsp+D60h] [rbp+C60h] BYREF
  _BYTE v142[624]; // [rsp+FD0h] [rbp+ED0h] BYREF
  OLECHAR szPathName[264]; // [rsp+1240h] [rbp+1140h] BYREF
  WCHAR pwcsName[264]; // [rsp+1450h] [rbp+1350h] BYREF
  unsigned __int16 v145[264]; // [rsp+1660h] [rbp+1560h] BYREF
  WCHAR LocalPath[264]; // [rsp+1870h] [rbp+1770h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1AC8h] [rbp+19C8h]

  v7 = a3;
  *ppv = 0LL;
  Instance = -2147467259;
  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v134, (struct CFSFolder *)this, a3, a4);
  punk = 0LL;
  if ( a2
    && ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, __int64 *))a2->lpVtbl->GetObjectParam)(
         a2,
         L"Delegate Object Creation",
         &v111) >= 0 )
  {
    v63 = (**(__int64 (__fastcall ***)(__int64, GUID *, IUnknown **))v111)(
            v111,
            &GUID_00000000_0000_0000_c000_000000000046,
            &punk);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v111 + 16LL))(v111);
    if ( v63 >= 0 )
      IUnknown_Set(&ppunk, punk);
    v7 = a3;
  }
  v10 = 32;
  v94 = 32;
  if ( a2 )
  {
    v131 = 16;
    v132 = 0LL;
    v133 = 0;
    if ( ((int (__fastcall *)(struct IBindCtx *, int *))a2->lpVtbl->GetBindOptions)(a2, &v131) >= 0 )
      v10 = HIDWORD(v132);
    v94 = v10;
  }
  v11 = *(_QWORD *)&IID_IPropertyStoreFactory.Data1 - *(_QWORD *)&riid->Data1;
  if ( *(_QWORD *)&IID_IPropertyStoreFactory.Data1 == *(_QWORD *)&riid->Data1 )
    v11 = *(_QWORD *)IID_IPropertyStoreFactory.Data4 - *(_QWORD *)riid->Data4;
  if ( !v11 )
  {
    v12 = this[113];
    v13 = 0LL;
    if ( v12 )
    {
      *ppv = 0LL;
      v14 = operator new(0x30uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      if ( v14 )
      {
        *(_QWORD *)v14 = &CFSPropertyStoreFactory::`vftable'{for `IDelayedPropertyStoreFactory'};
        *((_QWORD *)v14 + 1) = &CFSPropertyStoreFactory::`vftable'{for `IFreeThreadedItemContainer'};
        *((_DWORD *)v14 + 4) = 1;
        *((_QWORD *)v14 + 3) = 0LL;
        *((_QWORD *)v14 + 4) = 0LL;
        *((_DWORD *)v14 + 10) = 0;
      }
      else
      {
        v14 = 0LL;
      }
      if ( v14 )
      {
        *((_QWORD *)v14 + 3) = v12;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
        if ( a3 )
        {
          v15 = *(unsigned __int16 *)a3;
          if ( (int)v15 + 2 >= (unsigned int)v15 )
          {
            v13 = (char *)CoTaskMemAlloc((unsigned int)(v15 + 2));
            if ( v13 )
            {
              Size = 0LL;
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                Size = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v13);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
              }
              memset_0(v13, 0, Size);
              memcpy_0(v13, a3, v15);
              *(_WORD *)&v13[v15] = 0;
            }
          }
        }
        *((_QWORD *)v14 + 4) = v13;
        if ( v13 )
          Instance = QISearch(v14, &stru_1805841A0, riid, ppv);
        else
          Instance = -2147024882;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v14 + 4, 0xFFFFFFFF) == 1 )
        {
          v87 = (void *)*((_QWORD *)v14 + 4);
          *(_QWORD *)v14 = &CFSPropertyStoreFactory::`vftable'{for `IDelayedPropertyStoreFactory'};
          *((_QWORD *)v14 + 1) = &CFSPropertyStoreFactory::`vftable'{for `IFreeThreadedItemContainer'};
          CoTaskMemFree(v87);
          SafeRelease<IViewSettings>((__int64 *)v14 + 3);
          CZeroInitNew::operator delete(v14);
        }
      }
      else
      {
        Instance = -2147024882;
      }
      v10 = v94;
    }
    else
    {
      v21 = *(HRESULT (__fastcall **)(CFSFolder *, const struct _GUID *, void **))*this;
      if ( v21 == CFSFolder::QueryInterface )
        Interface = CFSFolder::QueryInterface(
                      (CFSFolder *)this,
                      &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d,
                      (void **)&v110);
      else
        Interface = v21((CFSFolder *)this, &GUID_76b2d6e1_f6ea_4215_ae03_f4f89de7316d, (void **)&v110);
      Instance = Interface;
      if ( Interface < 0 )
        goto LABEL_155;
      Instance = CFSPropertyStoreFactory_CreateInstance(
                   v110,
                   a3,
                   &GUID_0c904b4a_164a_4d81_92d9_a5fc866f7fb8,
                   this + 113);
      if ( Instance >= 0 )
      {
        v23 = (void (*)(void))*((_QWORD *)this[29] + 3);
        if ( (char *)v23 == (char *)CFSFolder::AddRefBackReference )
          CFSFolder::AddRefBackReference((CFSFolder *)(this + 29));
        else
          v23();
        Instance = (**(__int64 (__fastcall ***)(void *, IID *, void **))this[113])(this[113], riid, ppv);
      }
      (*(void (__fastcall **)(struct IFSFolderPriv *))(*(_QWORD *)v110 + 16LL))(v110);
    }
    goto LABEL_21;
  }
  if ( (unsigned int)IsPropertyIID(riid) )
  {
    v88 = *(_QWORD *)&IID_IPropertySetStorage.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&IID_IPropertySetStorage.Data1 == *(_QWORD *)&riid->Data1 )
      v88 = *(_QWORD *)IID_IPropertySetStorage.Data4 - *(_QWORD *)riid->Data4;
    if ( !v88 && !(unsigned int)SHWindowsPolicy(&POLID_DisableBindDirectlyToPropertySetStorage) )
    {
      Instance = (*((__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, WCHAR *, __int64))this[39] + 9))(
                   (char *)this + 312,
                   v7,
                   pwcsName,
                   260LL);
      if ( Instance < 0 )
        goto LABEL_155;
      if ( (int)GetObjectFromBindCtx(a2, L"OplockProvider", &GUID_265cfcaa_9b0c_44ca_996f_4a6f6620c72d, &v113) >= 0 )
      {
        (*(void (__fastcall **)(void *, WCHAR *, _QWORD, _QWORD))(*(_QWORD *)v113 + 32LL))(v113, pwcsName, 0LL, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v113 + 16LL))(v113);
      }
      v66 = StgOpenStorageEx(pwcsName, v10, 0, 0, 0LL, 0LL, riid, ppv);
      Instance = v66;
      if ( v66 >= 0 )
        goto LABEL_22;
      if ( (unsigned int)FailForceReturn(v66) )
        goto LABEL_21;
      v67 = punk;
      v68 = FlagsFromBindCtx(a2, v10);
      v69 = CFSFolder::_BindToPropertyStore(
              (CFSFolder *)this,
              a3,
              (enum GETPROPERTYSTOREFLAGS)(v68 | 1),
              v67,
              riid,
              ppv);
      Instance = v69;
      if ( v69 >= 0 )
        goto LABEL_22;
      if ( (unsigned int)FailForceReturn(v69) )
        goto LABEL_21;
      Handler = StgOpenStorageEx(pwcsName, v10, 3u, 0, 0LL, 0LL, riid, ppv);
      goto LABEL_62;
    }
    if ( (v10 & 1) == 0 )
    {
      if ( (v10 & 2) != 0 && (*((_BYTE *)a4 + 12) & 1) != 0 )
      {
        Instance = -2147287035;
        goto LABEL_22;
      }
      v70 = punk;
      v71 = FlagsFromBindCtx(a2, v10);
      Handler = CFSFolder::_BindToPropertyStore((CFSFolder *)this, a3, v71, v70, riid, ppv);
      goto LABEL_62;
    }
    Instance = -2147024809;
  }
  else
  {
    v24 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_ITransferMediumItem.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_ITransferMediumItem.Data1 )
      v24 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_ITransferMediumItem.Data4;
    if ( !v24 )
    {
      Instance = CFileSysItemString::GetFindData(
                   (const struct IDFOLDER **)v134,
                   0,
                   (struct tagWIN32_FIND_DATA_EX *)v140);
      if ( Instance < 0 )
        goto LABEL_155;
      Instance = CFSFolder::_CreateIDListWithBindCtx((__int64)this, v140, 0LL, 0LL, (__int64 *)a2, 1, (LPVOID *)&pidl);
      if ( Instance < 0 )
        goto LABEL_155;
      v41 = (ITEMIDLIST *)pidl;
      if ( this[80] )
      {
        Instance = CFSFolder::_CombineWithFolderIDList((CFSFolder *)this, pidl, &v98);
        if ( Instance >= 0 )
        {
          Instance = SHCreateRelatedItemFromIDList(v98, riid, ppv);
          CoTaskMemFree(v98);
        }
      }
      else
      {
        Instance = SHCreateRelatedItemWithParent((__int64)(this + 6), pidl, riid, ppv);
      }
      CoTaskMemFree(v41);
      goto LABEL_21;
    }
    v25 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_ILocallyCachedItem.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_ILocallyCachedItem.Data1 )
      v25 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_ILocallyCachedItem.Data4;
    if ( !v25 )
    {
      if ( (unsigned int)CFSFolder::_IsNetFolder((CFSFolder *)this) )
        Instance = (*((__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, WCHAR *, __int64))this[39] + 9))(
                     (char *)this + 312,
                     v7,
                     LocalPath,
                     260LL);
      else
        Instance = -2147467262;
      if ( Instance < 0 )
        goto LABEL_155;
      pszPath = 0LL;
      v129 = 0LL;
      v130 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v129 = -1LL;
      v130 = -1LL;
      Instance = PathConvertToCSC(LocalPath, (unsigned __int16 **)&pszPath);
      if ( Instance >= 0 )
      {
        Size = 0LL;
        Instance = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&Size);
        if ( Instance >= 0 )
          Instance = SHCreateRelatedItem((struct IShellItem *)Size, riid);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&Size);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
LABEL_21:
      if ( Instance >= 0 )
        goto LABEL_22;
LABEL_155:
      if ( Instance == -2147287008 || Instance == -2147287035 )
        goto LABEL_22;
      goto LABEL_63;
    }
    v26 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IStream.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IStream.Data1 )
      v26 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IStream.Data4;
    if ( v26 )
    {
      v27 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_905a0fe1_bc53_11df_8c49_001e4fc686da.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_905a0fe1_bc53_11df_8c49_001e4fc686da.Data1 )
        v27 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_905a0fe1_bc53_11df_8c49_001e4fc686da.Data4;
      if ( v27 )
      {
        v28 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IMoniker.Data1;
        if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IMoniker.Data1 )
          v28 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IMoniker.Data4;
        if ( v28 )
        {
          v29 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IPropertyBag.Data1;
          if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IPropertyBag.Data1 )
            v29 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IPropertyBag.Data4;
          if ( v29 )
          {
            v30 = (CFSFolder *)(this + 39);
            v31 = (const unsigned __int16 *(__fastcall *)(CFSFolder *, const struct _GUID *))*((_QWORD *)this[39] + 7);
            if ( v31 == CFSFolder::HandlerName )
              v32 = CFSFolder::HandlerName(v30, riid);
            else
              v32 = v31(v30, riid);
            Handler = CFileSysItemString::LoadHandler(v134, v10, v32, a2, 0LL, &BHID_SFObject, riid, ppv);
LABEL_62:
            Instance = Handler;
            goto LABEL_21;
          }
        }
      }
    }
  }
LABEL_63:
  v34 = (CFSFolder *)(this + 39);
  v35 = (__int64 (__fastcall *)(CFSFolder *, const struct _ITEMIDLIST_RELATIVE *, unsigned __int16 *, unsigned int))*((_QWORD *)this[39] + 9);
  if ( v35 == CFSFolder::GetPathForItem )
    PathForItem = CFSFolder::GetPathForItem(v34, a3, szPathName, 0x104u);
  else
    PathForItem = v35(v34, a3, szPathName, 260u);
  if ( PathForItem >= 0 )
  {
    v37 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IStream.Data1;
    if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IStream.Data1 )
      v37 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IStream.Data4;
    if ( v37 || (((*((_BYTE *)a4 + 2) & 0x37) - 50) & 0xFB) != 0 )
    {
      v38 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_905a0fe1_bc53_11df_8c49_001e4fc686da.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_905a0fe1_bc53_11df_8c49_001e4fc686da.Data1 )
        v38 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_905a0fe1_bc53_11df_8c49_001e4fc686da.Data4;
      if ( v38 || (((*((_BYTE *)a4 + 2) & 0x37) - 50) & 0xFB) != 0 )
      {
        v39 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IPropertyBag.Data1;
        if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IPropertyBag.Data1 )
          v39 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IPropertyBag.Data4;
        if ( v39 || (((*((_BYTE *)a4 + 2) & 0x37) - 49) & 0xFB) != 0 )
        {
          v40 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IMoniker.Data1;
          if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IMoniker.Data1 )
            v40 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IMoniker.Data4;
          if ( !v40 )
            Instance = CreateFileMoniker(szPathName, (LPMONIKER *)ppv);
        }
        else
        {
          Instance = CFSFolder::_CreateFolderPropertyBag((CFSFolder *)this, v10, a3, riid, ppv);
        }
      }
      else
      {
        Instance = GetObjectFromBindCtx(
                     a2,
                     L"RandomAccessStreamMode",
                     &GUID_ba433434_2f07_4f5e_94ae_35c82fe1708a,
                     &v109);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v109 + 24LL))(v109, &v125);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v109 + 32LL))(v109, &v124);
            if ( Instance >= 0 )
            {
              Instance = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v109 + 40LL))(v109, &v123);
              if ( Instance >= 0 )
              {
                v114 = 0;
                v118 = 0LL;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v118);
                Instance = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v109)(
                             v109,
                             &GUID_2a33a3b1_21c9_4d11_bc6f_54f3f88d4190,
                             (__int64 *)&v118);
                if ( Instance >= 0 )
                {
                  v42 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v118 + 24))(v118, &v114);
                  if ( v42 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x26DE,
                      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefldr.cpp",
                      (const char *)(unsigned int)v42);
                  v43 = (__int64)v118;
                  v126 = 0LL;
                  v127 = 0;
                  v44 = *v118;
                  v45 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&v126);
                  Instance = (*(__int64 (__fastcall **)(__int64, __int64))(v44 + 32))(v43, v45);
                  if ( Instance >= 0 )
                  {
                    v145[0] = 0;
                    ExtensionW = PathFindExtensionW(szPathName);
                    SHRegGetStringEx(HKEY_CLASSES_ROOT, ExtensionW, L"Content Type", 2u, v145, 0x104u);
                    Instance = CFileSysItemString::GetFindData(
                                 (const struct IDFOLDER **)v134,
                                 2,
                                 (struct tagWIN32_FIND_DATA_EX *)v142);
                    if ( Instance >= 0 )
                    {
                      v47 = 4LL;
                      v48 = v139;
                      v49 = v142;
                      do
                      {
                        v50 = v49[1];
                        *v48 = *v49;
                        v51 = v49[2];
                        v48[1] = v50;
                        v52 = v49[3];
                        v48[2] = v51;
                        v53 = v49[4];
                        v48[3] = v52;
                        v54 = v49[5];
                        v48[4] = v53;
                        v55 = v49[6];
                        v48[5] = v54;
                        v56 = v49[7];
                        v49 += 8;
                        v48[6] = v55;
                        v48 += 8;
                        *(v48 - 1) = v56;
                        --v47;
                      }
                      while ( v47 );
                      v57 = v124;
                      v58 = v49[1];
                      v59 = v125;
                      *v48 = *v49;
                      v107 = 0;
                      v60 = v49[2];
                      v127 = 1;
                      v48[1] = v58;
                      v61 = v49[3];
                      v48[2] = v60;
                      v62 = v49[4];
                      v48[3] = v61;
                      v48[4] = v62;
                      v104 = v145;
                      v105 = v114;
                      hObject = v126;
                      v126 = 0LL;
                      Instance = Windows::Internal::FilePlaceholderHelper::CreateRandomAccessStream_PlaceholderCapableWithFindData<_lambda_fd664934e6919271d95b378643a3bff6_>(
                                   (unsigned int)szPathName,
                                   (unsigned int)v139,
                                   v59,
                                   v57,
                                   v123,
                                   (__int64)riid,
                                   (__int64)ppv,
                                   (__int64)&v104);
                      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                        CloseHandle(hObject);
                    }
                  }
                  if ( (char *)v126 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
                    CloseHandle(v126);
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v118);
              }
            }
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v109 + 16LL))(v109);
        }
      }
    }
    else
    {
      if ( CFileSysItemString::FileHasPlaceholderReparsePointTag((CFileSysItemString *)v134)
        && (unsigned int)BindCtx_ContainsObject(a2, L"BindToThumbnailStream") )
      {
        v119 = 0LL;
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v119);
        Instance = CFSFolder::_BindToPropertyStore(
                     (CFSFolder *)this,
                     a3,
                     GPS_EXTRINSICPROPERTIESONLY,
                     punk,
                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     &v119);
        if ( Instance < 0 )
        {
LABEL_129:
          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v119);
          goto LABEL_22;
        }
        v120 = 0LL;
        v108 = PKEY_ThumbnailStream;
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v120);
        Object = CPropertyStoreHelperBase<IPropertyStore>::GetObjectW<_tagpropertykey>(
                   &v119,
                   &v108,
                   &GUID_0000000c_0000_0000_c000_000000000046,
                   &v120);
        Instance = Object;
        if ( Object < 0 )
        {
          if ( Object != -2147023728 )
            goto LABEL_128;
          v121 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v121);
          if ( (int)GetObjectFromBindCtx(
                      a2,
                      L"BindToThumbnailStream",
                      &GUID_5d7dccbd_8d93_4163_b5f3_8b23ee8961e5,
                      &v121) >= 0 )
            (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v121 + 24LL))(v121, 8LL);
          v65 = (__int64 *)&v121;
        }
        else
        {
          v122 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v122);
          if ( (int)GetObjectFromBindCtx(
                      a2,
                      L"BindToThumbnailStream",
                      &GUID_5d7dccbd_8d93_4163_b5f3_8b23ee8961e5,
                      &v122) >= 0 )
            (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v122 + 24LL))(v122, 7LL);
          Instance = (**v120)(v120, riid, ppv);
          v65 = (__int64 *)&v122;
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v65);
LABEL_128:
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v120);
        goto LABEL_129;
      }
      v99 = szPathName;
      lpMem = 0LL;
      v100 = 0;
      if ( (int)CEfsUtil::IsPinRequired((CEfsUtil *)&v99, &v96, *((unsigned __int16 *)a4 + 6)) >= 0 && !v96 )
      {
        v117 = 0LL;
        v89 = BindCtx_ContainsObject(a2, L"StreamPoliteReader");
        v90 = 0;
        if ( v89 )
          v90 = 17;
        if ( (unsigned int)BindCtx_ContainsObject(a2, L"StreamOmitFileShareDelete") )
          v90 |= 0x80u;
        Instance = CFileSysItemString::GetFindData(
                     (const struct IDFOLDER **)v134,
                     2,
                     (struct tagWIN32_FIND_DATA_EX *)v141);
        if ( Instance >= 0 )
        {
          v72 = v138;
          v73 = 4LL;
          v74 = v141;
          do
          {
            v75 = v74[1];
            *v72 = *v74;
            v76 = v74[2];
            v72[1] = v75;
            v77 = v74[3];
            v72[2] = v76;
            v78 = v74[4];
            v72[3] = v77;
            v79 = v74[5];
            v72[4] = v78;
            v80 = v74[6];
            v72[5] = v79;
            v81 = v74[7];
            v74 += 8;
            v72[6] = v80;
            v72 += 8;
            *(v72 - 1) = v81;
            --v73;
          }
          while ( v73 );
          v82 = v74[1];
          *v72 = *v74;
          v83 = v74[2];
          v72[1] = v82;
          v84 = v74[3];
          v72[2] = v83;
          v85 = v74[4];
          v72[3] = v84;
          v72[4] = v85;
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v117);
          v102 = &v117;
          v103 = v90;
          Instance = Windows::Internal::FilePlaceholderHelper::CreateStreamObject_PlaceholderCapableWithFindData<unsigned long,_lambda_3bfc3b5ee15e58d12224efb2651682ad_>(
                       (unsigned int)szPathName,
                       v86,
                       (unsigned int)v138,
                       v94,
                       HIWORD(v94) & 1,
                       v94,
                       v91,
                       ppObjectOpen,
                       (__int64)&v117,
                       (__int64)&v102);
          if ( Instance >= 0 )
            Instance = (**v117)(v117, riid, ppv);
        }
        Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v117);
      }
      CZeroInitNew::operator delete(lpMem);
    }
  }
LABEL_22:
  if ( punk )
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  v16 = v137;
  v134[0] = (IUnknown *)&CFileSysItemString::`vftable';
  v137 = 0LL;
  if ( v16 )
  {
    v17 = *(void (**)(void))(*(_QWORD *)v16 + 16LL);
    if ( (char *)v17 == (char *)CFSFolder::Release )
      CFSFolder::Release(v16);
    else
      v17();
  }
  v18 = ppunk;
  ppunk = 0LL;
  if ( v18 )
    ((void (__fastcall *)(IUnknown *))v18->lpVtbl->Release)(v18);
  v19 = v136;
  v136 = 0LL;
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  v134[0] = (IUnknown *)&CFileExtension::`vftable';
  CoTaskMemFree(v134[1]);
  CoTaskMemFree(v134[2]);
  return (unsigned int)Instance;
}
