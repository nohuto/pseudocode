/*
 * XREFs of _lambda_b1f9cb55853c1e54fd43fdf532f80b83_::operator() @ 0x1801D46D4
 * Callers:
 *     ?TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z @ 0x1801D7934 (-TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z @ 0x1801D5050 (-ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z.c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x1801D530C (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x1801D5BA4 (-GetSearchFolderName@@YAJPEAUHINSTANCE__@@IPEAUIScope@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D6060 (-HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801D6260 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801D6EE0 (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z @ 0x1804A9FFC (-ApplyViewInfoToAUTOLISTINIT@@YAJPEAUAUTOLISTINIT@@PEAUIFolderView2@@H@Z.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall lambda_b1f9cb55853c1e54fd43fdf532f80b83_::operator()(void ****a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void **v4; // rbx
  HRESULT v5; // eax
  int Service; // eax
  unsigned int v7; // edx
  HRESULT v8; // eax
  HRESULT v9; // eax
  int v10; // eax
  _ITEMIDLIST_ABSOLUTE *obj; // rbx
  LaunchExecuteCommandBase *v12; // rcx
  const _GUID *v13; // rdx
  const _GUID *v14; // r8
  const _GUID *v15; // rdx
  int SearchFolderName; // eax
  unsigned int v17; // edx
  unsigned int v18; // edx
  int v19; // r8d
  int Instance; // eax
  IShellItem *v21; // rbx
  HRESULT v22; // eax
  unsigned int v23; // edx
  int v24; // eax
  IShellFolder3 *v25; // rbx
  UINT v26; // eax
  int inited; // eax
  unsigned int v28; // edx
  HRESULT v29; // eax
  const _GUID *v30; // r9
  HRESULT ItemWithPropStore; // eax
  int v32; // eax
  IShellFolder3 *v33; // rcx
  IShellItem *ptr; // rcx
  Microsoft::WRL::ComPtr<INamedPropertyStore> viewItemPropStore; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ISearchIDListFactory> searchIDListFactory; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> parentShellItem; // [rsp+48h] [rbp-C0h] BYREF
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> parentFolder; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> newShellItem; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IAutoListDescription> autoListDescription; // [rsp+60h] [rbp-A8h] BYREF
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> viewItems; // [rsp+68h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder3> shellFolder; // [rsp+70h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<IPersistIDList> persistIDList; // [rsp+78h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> selectedShellItem; // [rsp+80h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> numItems; // [rsp+88h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<IAutoListDescription> bindAutoListDescription; // [rsp+90h] [rbp-78h] BYREF
  CPropVariant viewItemsProperty; // [rsp+98h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<IShellItemArray> viewItemsArray; // [rsp+B0h] [rbp-58h]
  CPropVariant viewItemIndexHint; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v51; // [rsp+D8h] [rbp-30h]
  wil::unique_struct<AUTOLISTINIT,void (__cdecl*)(AUTOLISTINIT *),&FreeAutoListInit,std::nullptr_t,0> autoListInit; // [rsp+E0h] [rbp-28h] BYREF
  void *retaddr; // [rsp+1B0h] [rbp+A8h]

  v51 = -2LL;
  v2 = (*((__int64 (__fastcall **)(void **, Microsoft::WRL::ComPtr<IAutoListDescription> *))*(*a1)[17] + 7))(
         (*a1)[17],
         &bindAutoListDescription);
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( LODWORD(bindAutoListDescription.ptr_) != 1 )
    {
      v3 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xE4u,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        -2147024809);
      return v3;
    }
    numItems.ptr_ = 0LL;
    v4 = (*a1)[17];
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&numItems);
    v5 = (*((__int64 (__fastcall **)(void **, _QWORD, Microsoft::WRL::ComPtr<ICallingProcessInfo> *))*v4 + 8))(
           v4,
           0LL,
           &numItems);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xE7u,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v5);
LABEL_63:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&numItems);
      return v3;
    }
    viewItemPropStore.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewItemPropStore);
    Service = IUnknown_QueryService(
                (IUnknown *)(*a1)[3],
                &IID_IFolderView,
                &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                (void **)&viewItemPropStore.ptr_);
    v3 = Service;
    if ( Service < 0 )
    {
      v7 = 234;
LABEL_11:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v7,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        Service);
LABEL_62:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewItemPropStore);
      goto LABEL_63;
    }
    Service = viewItemPropStore.ptr_->__vftable[4].GetNamedValue(
                viewItemPropStore.ptr_,
                0LL,
                (tagPROPVARIANT *)((char *)&bindAutoListDescription.ptr_ + 4));
    v3 = Service;
    if ( Service < 0 )
    {
      v7 = 237;
      goto LABEL_11;
    }
    selectedShellItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selectedShellItem);
    v8 = viewItemPropStore.ptr_->QueryInterface(
           viewItemPropStore.ptr_,
           &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
           (void **)&selectedShellItem);
    v3 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xF2u,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v8);
LABEL_61:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selectedShellItem);
      goto LABEL_62;
    }
    newShellItem.ptr_ = 0LL;
    v9 = ((__int64 (__fastcall *)(IShellItem *, Microsoft::WRL::ComPtr<IShellItem> *))selectedShellItem.ptr_->GetDisplayName)(
           selectedShellItem.ptr_,
           &newShellItem);
    v3 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xF5u,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v9);
LABEL_60:
      ptr = newShellItem.ptr_;
      newShellItem.ptr_ = 0LL;
      CoTaskMemFree(ptr);
      goto LABEL_61;
    }
    parentFolder._obj = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&parentFolder);
    v10 = SHCreateItemFromIDList(
            (LPCITEMIDLIST)newShellItem.ptr_,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)&parentFolder._obj);
    v3 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xF8u,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v10);
LABEL_59:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&parentFolder);
      goto LABEL_60;
    }
    memset_0(
      &autoListInit.pszDisplayName,
      0,
      sizeof(wil::unique_struct<AUTOLISTINIT,void (__cdecl*)(AUTOLISTINIT *),&FreeAutoListInit,std::nullptr_t,0>));
    persistIDList.ptr_ = 0LL;
    *(_QWORD *)&viewItemsProperty.vt = 0LL;
    obj = parentFolder._obj;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&persistIDList);
    if ( (*(int (__fastcall **)(_ITEMIDLIST_ABSOLUTE *, _QWORD, _GUID *, GUID *, Microsoft::WRL::ComPtr<IPersistIDList> *))(*(_QWORD *)&obj->mkid.cb + 24LL))(
           obj,
           0LL,
           &BHID_SFObject,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &persistIDList) < 0
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewItemsProperty),
          IUnknown_QueryObject(persistIDList.ptr_, v13, v14, (void **)&viewItemsProperty) < 0) )
    {
      LaunchExecuteCommandBase::GetAutoListInitOnNonSearchFolderAndView(
        v12,
        (const _ITEMIDLIST_ABSOLUTE *)newShellItem.ptr_,
        (IFolderView2 *)viewItemPropStore.ptr_,
        (AUTOLISTINIT *)&autoListInit.pszDisplayName);
    }
    else
    {
      autoListInit.dwUITaskFlags = 0;
      *(_GUID *)autoListInit.ftid.Data4 = FOLDERTYPEID_DataAccessAPIs;
      SearchFolderName = SHCreateSingleKindList((const wchar_t *)v12, v15, (void **)&autoListInit.pscope);
      v3 = SearchFolderName;
      if ( SearchFolderName < 0 )
      {
        v17 = 261;
LABEL_28:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v17,
          "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
          SearchFolderName);
LABEL_58:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewItemsProperty);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&persistIDList);
        ClearAutoListInit((AUTOLISTINIT *)&autoListInit.pszDisplayName);
        CoTaskMemFree(*(LPVOID *)&autoListInit.cSortColumns);
        *(_QWORD *)&autoListInit.cSortColumns = 0LL;
        HIDWORD(autoListInit.rgStackKeys) = 0;
        CoTaskMemFree(autoListInit.pcl);
        autoListInit.pcl = 0LL;
        LODWORD(autoListInit.rgSortColumns) = 0;
        goto LABEL_59;
      }
      SearchFolderName = SHCreateShellItemArrayFromShellItem(
                           (IShellItem *)parentFolder._obj,
                           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                           (void **)&autoListInit.pc);
      v3 = SearchFolderName;
      if ( SearchFolderName < 0 )
      {
        v17 = 262;
        goto LABEL_28;
      }
      SearchFolderName = GetSearchFolderName(
                           (HINSTANCE__ *)&CLSID_OpenControlPanel,
                           v18,
                           0LL,
                           (IShellItemArray *)autoListInit.pc,
                           (wchar_t **)&autoListInit.ftid);
      v3 = SearchFolderName;
      if ( SearchFolderName < 0 )
      {
        v17 = 263;
        goto LABEL_28;
      }
      SearchFolderName = ApplyViewInfoToAUTOLISTINIT(
                           (AUTOLISTINIT *)&autoListInit.pszDisplayName,
                           (IFolderView2 *)viewItemPropStore.ptr_,
                           v19);
      v3 = SearchFolderName;
      if ( SearchFolderName < 0 )
      {
        v17 = 264;
        goto LABEL_28;
      }
    }
    shellFolder.ptr_ = 0LL;
    parentShellItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentShellItem);
    Instance = CoCreateInstance(
                 &CLSID_SearchIDListFactory,
                 0LL,
                 1u,
                 &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                 (LPVOID *)&parentShellItem.ptr_);
    v3 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x114u,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        Instance);
LABEL_57:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentShellItem);
      v33 = shellFolder.ptr_;
      shellFolder.ptr_ = 0LL;
      CoTaskMemFree(v33);
      goto LABEL_58;
    }
    viewItems._obj = 0LL;
    v21 = parentShellItem.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewItems);
    v22 = ((__int64 (__fastcall *)(IShellItem *, wchar_t **, GUID *, CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> *))v21->BindToHandler)(
            v21,
            &autoListInit.pszDisplayName,
            &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
            &viewItems);
    v3 = v22;
    if ( v22 < 0 )
    {
      v23 = 279;
LABEL_36:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v23,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v22);
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewItems);
      goto LABEL_57;
    }
    v22 = ((__int64 (__fastcall *)(IShellItem *, _ITEMIDLIST_ABSOLUTE *, _QWORD, Microsoft::WRL::ComPtr<IShellFolder3> *))parentShellItem.ptr_->GetDisplayName)(
            parentShellItem.ptr_,
            viewItems._obj,
            0LL,
            &shellFolder);
    v3 = v22;
    if ( v22 < 0 )
    {
      v23 = 280;
      goto LABEL_36;
    }
    searchIDListFactory.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&searchIDListFactory);
    v24 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, (void **)&searchIDListFactory.ptr_);
    v3 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x11Eu,
        "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
        v24);
LABEL_55:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&searchIDListFactory);
      goto LABEL_56;
    }
    v25 = shellFolder.ptr_;
    *(_OWORD *)&viewItemsProperty.intVal = 0uLL;
    viewItemsArray.ptr_ = 0LL;
    v26 = ILGetSize((LPCITEMIDLIST)shellFolder.ptr_);
    inited = InitPropVariantFromBuffer(v25, v26, (PROPVARIANT *)&viewItemsProperty.intVal);
    v3 = inited;
    if ( inited >= 0 )
    {
      inited = ((__int64 (__fastcall *)(ISearchIDListFactory *, const wchar_t *, int *))searchIDListFactory.ptr_->ParseRootSearchUrl)(
                 searchIDListFactory.ptr_,
                 L"ViewItemsFolder",
                 &viewItemsProperty.intVal);
      v3 = inited;
      if ( inited >= 0 )
      {
        viewItemIndexHint.iVal = 19;
        *((_DWORD *)&viewItemIndexHint.15 + 4) = HIDWORD(bindAutoListDescription.ptr_);
        v29 = ((__int64 (__fastcall *)(ISearchIDListFactory *, const wchar_t *, int *))searchIDListFactory.ptr_->ParseRootSearchUrl)(
                searchIDListFactory.ptr_,
                L"ViewItemIndexHint",
                &viewItemIndexHint.intVal);
        v3 = v29;
        if ( v29 >= 0 )
        {
          autoListDescription.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&autoListDescription);
          ItemWithPropStore = HiddenProperties_CreateItemWithPropStore(
                                IDLHID_VIEWITEMPROPERTIES,
                                (IShellItem *)numItems.ptr_,
                                searchIDListFactory.ptr_,
                                v30,
                                (void **)&autoListDescription.ptr_);
          v3 = ItemWithPropStore;
          if ( ItemWithPropStore >= 0 )
          {
            *(_QWORD *)&viewItemIndexHint.vt = 0LL;
            v32 = SHCreateShellItemArrayFromShellItem(
                    (IShellItem *)autoListDescription.ptr_,
                    &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                    *a1[1]);
            v3 = v32;
            if ( v32 >= 0 )
              v3 = 0;
            else
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x12Cu,
                "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
                v32);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewItemIndexHint);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x129u,
              "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
              ItemWithPropStore);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&autoListDescription);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x126u,
            "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
            v29);
        }
        PropVariantClear((PROPVARIANT *)&viewItemIndexHint.intVal);
        goto LABEL_54;
      }
      v28 = 290;
    }
    else
    {
      v28 = 289;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v28,
      "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
      inited);
LABEL_54:
    PropVariantClear((PROPVARIANT *)&viewItemsProperty.intVal);
    goto LABEL_55;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xE2u,
    "shell\\twinui\\associationlaunch\\lib\\launchexecutecommand.cpp",
    v2);
  return v3;
}
