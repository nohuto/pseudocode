/*
 * XREFs of ?GetIcon@DesktopIconLoader@Discover@PenWorkspace@@UEAAJUtagSIZE@@PEAPEAUIStream@@PEAU4@PEAK@Z @ 0x180373B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800A3430 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180189634 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18022721C (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     PropVariantToIDList @ 0x1802275B4 (PropVariantToIDList.c)
 *     ?GetIconAsStream@TileIconLoader@@YAJPEAUIShellItem@@UtagSIZE@@W4GetIconSizing@StartUI@Shell@Internal@Windows@@W4GetIconOptions@5678@PEAPEAUIStream@@@Z @ 0x1804B1D94 (-GetIconAsStream@TileIconLoader@@YAJPEAUIShellItem@@UtagSIZE@@W4GetIconSizing@StartUI@Shell@Inte.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall PenWorkspace::Discover::DesktopIconLoader::GetIcon(
        PenWorkspace::Discover::DesktopIconLoader *this,
        tagSIZE size,
        IStream **iconStream,
        tagSIZE *retrievedSize,
        IShellItem *backgroundColor)
{
  int v9; // eax
  HRESULT v10; // edi
  HRESULT v11; // eax
  HRESULT FailIf; // eax
  int Instance; // eax
  unsigned int v14; // edx
  IApplicationResolver *ptr; // rdi
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > *v16; // rax
  _ITEMIDLIST *pRaw; // rsi
  wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *wrapper; // r14
  _ITEMIDLIST *Myptr; // rcx
  HRESULT v20; // r9d
  unsigned int v21; // edx
  HRESULT v22; // eax
  HRESULT IconAsStream; // eax
  IStream *v24; // rax
  wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > > result; // [rsp+40h] [rbp-40h] BYREF
  wil::PropVariant value; // [rsp+60h] [rbp-20h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]
  Microsoft::WRL::ComPtr<IApplicationResolver> appResolver; // [rsp+C0h] [rbp+40h] BYREF
  wil::PropertyStoreHelper propStore; // [rsp+D0h] [rbp+50h] BYREF

  *iconStream = 0LL;
  LODWORD(backgroundColor->__vftable) = this->m_backgroundColor;
  backgroundColor = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&backgroundColor);
  v9 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         this->m_appID._pszStringData,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&backgroundColor);
  v10 = v9;
  if ( v9 >= 0 )
  {
    propStore.m_propStore.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&propStore);
    v11 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&propStore, backgroundColor, 1u, propertyKeys);
    v10 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x49u,
        "shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
        v11);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propStore);
      goto LABEL_37;
    }
    value.vt = 0;
    *(_GUID *)&result.wrapper = PKEY_AppUserModel_BestShortcut.fmtid;
    *(_DWORD *)&result.replace = PKEY_AppUserModel_BestShortcut.pid;
    FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
               &propStore,
               (_tagpropertykey *)&result,
               &value);
    if ( FailIf >= 0 )
    {
      if ( value.vt != 13 )
      {
        appResolver.ptr_ = 0LL;
        v16 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>>(
                &result,
                (wistd::unique_ptr<_ITEMIDLIST,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *)&appResolver);
        v10 = PropVariantToIDList(&value, (_ITEMIDLIST_ABSOLUTE **)&v16->pRaw);
        if ( result.replace )
        {
          pRaw = result.pRaw;
          wrapper = result.wrapper;
          Myptr = result.wrapper->_Myptr;
          if ( result.pRaw != result.wrapper->_Myptr )
          {
            if ( Myptr )
              CoTaskMemFree(Myptr);
            wrapper->_Myptr = pRaw;
          }
        }
        if ( v10 >= 0 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&backgroundColor);
          v22 = SHCreateItemFromIDList(
                  (LPCITEMIDLIST)appResolver.ptr_,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  (void **)&backgroundColor);
          v10 = v22;
          if ( v22 >= 0 )
          {
            if ( appResolver.ptr_ )
              CoTaskMemFree(appResolver.ptr_);
            goto LABEL_31;
          }
          v20 = v22;
          v21 = 88;
        }
        else
        {
          v20 = v10;
          v21 = 87;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v21,
          "shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
          v20);
        if ( appResolver.ptr_ )
          CoTaskMemFree(appResolver.ptr_);
        goto LABEL_35;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&backgroundColor);
      backgroundColor = 0LL;
      v10 = -2147467262;
      if ( value.vt != 13 && value.vt != 66
        || !value.decVal.Lo64
        || (v10 = (**(__int64 (__fastcall ***)(unsigned __int64, GUID *, IShellItem **))value.decVal.Lo64)(
                    value.decVal.Lo64,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    &backgroundColor),
            v10 < 0) )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x51u,
          "shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
          v10);
        goto LABEL_35;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x4Cu,
        "shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
        FailIf);
      appResolver.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appResolver);
      Instance = CoCreateInstance(
                   &GUID_660b90c8_73a9_4b58_8cae_355b7f55341b,
                   0LL,
                   3u,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   (LPVOID *)&appResolver.ptr_);
      v10 = Instance;
      if ( Instance < 0 )
      {
        v14 = 95;
LABEL_10:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v14,
          "shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
          Instance);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appResolver);
LABEL_35:
        PropVariantClear(&value);
        goto LABEL_36;
      }
      ptr = appResolver.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&backgroundColor);
      Instance = ptr->GetBestShortcutForAppID(ptr, this->m_appID._pszStringData, &backgroundColor);
      v10 = Instance;
      if ( Instance < 0 )
      {
        v14 = 96;
        goto LABEL_10;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appResolver);
    }
LABEL_31:
    appResolver.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appResolver);
    IconAsStream = TileIconLoader::GetIconAsStream(
                     backgroundColor,
                     size,
                     GetIconSizing_Fill,
                     GetIconOptions_AsPngEncodedStream|GetIconOptions_UseSharedStream|GetIconOptions_UseExtractIcon,
                     (IStream **)&appResolver);
    v10 = IconAsStream;
    if ( IconAsStream >= 0 )
    {
      v24 = (IStream *)appResolver.ptr_;
      appResolver.ptr_ = 0LL;
      *iconStream = v24;
      *retrievedSize = size;
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x68u,
        "shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
        IconAsStream);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appResolver);
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x41u,
    "shell\\twinui\\penworkspace\\broker\\lib\\iconloader.cpp",
    v9);
LABEL_37:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&backgroundColor);
  return (unsigned int)v10;
}
