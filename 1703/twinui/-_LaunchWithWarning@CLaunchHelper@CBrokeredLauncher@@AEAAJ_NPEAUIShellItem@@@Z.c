/*
 * XREFs of ?_LaunchWithWarning@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801D2158
 * Callers:
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801CFC88 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1801CFDF0 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BEC78 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x1801C9684 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1801C9C34 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801CA078 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z @ 0x1801D0188 (-_ExecuteItem@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@@Z.c)
 *     AssociationWarningPrompt @ 0x1801D9050 (AssociationWarningPrompt.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_LaunchWithWarning(
        CBrokeredLauncher::CLaunchHelper *this,
        bool fFileLaunch,
        IShellItem *pShellItem)
{
  unsigned int v5; // r14d
  HRESULT UrlPartFromShellItemName; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  _SIGDN v9; // edx
  URL_PART v10; // r8d
  HRESULT v11; // eax
  const wchar_t *v12; // rax
  __int64 v13; // rdx
  _WORD *cchStringData; // rcx
  __int64 v15; // r8
  _WORD *v16; // rax
  HRESULT v17; // eax
  unsigned int v18; // edx
  HRESULT v19; // eax
  HRESULT v20; // eax
  _tagpropertykey v22; // [rsp+48h] [rbp-9h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAssociation; // [rsp+60h] [rbp+Fh] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFileSystemPath; // [rsp+78h] [rbp+27h] BYREF
  __int64 v25; // [rsp+90h] [rbp+3Fh]
  void *retaddr; // [rsp+B0h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<IAssociationArray> assocArray; // [rsp+D0h] [rbp+7Fh] BYREF

  spszAssociation._cchStringData = 0LL;
  spszAssociation._cchStringDataCapacity = 0LL;
  memset(&spszFileSystemPath, 0, sizeof(spszFileSystemPath));
  v25 = 0LL;
  v5 = 0;
  if ( fFileLaunch )
    goto LABEL_23;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileSystemPath._cchStringData);
  spszFileSystemPath._cchStringDataCapacity = -1LL;
  v25 = -1LL;
  if ( pShellItem->GetDisplayName(pShellItem, SIGDN_FILESYSPATH, (wchar_t **)&spszFileSystemPath._cchStringData) >= 0 )
  {
    if ( (unsigned int)IShellItem_IsFolder(pShellItem) )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAssociation._cchStringData,
              6uLL);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x92Bu,
          "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          v11);
        goto LABEL_34;
      }
      v12 = L"Folder";
      v13 = 7LL;
      cchStringData = (_WORD *)spszAssociation._cchStringData;
      do
      {
        v15 = v13 - 1;
        if ( v13 == 1 )
          break;
        if ( !*v12 )
          break;
        *cchStringData++ = *v12++;
        --v13;
      }
      while ( v15 );
      v16 = cchStringData - 1;
      if ( v13 )
        v16 = cchStringData;
      *v16 = 0;
      spszAssociation._cchStringDataCapacity = 6LL;
      goto LABEL_29;
    }
LABEL_23:
    assocArray.ptr_ = 0LL;
    v17 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
            (CPropertyStoreHelperBase<IPropertyStore> *)&assocArray,
            pShellItem,
            GPS_FASTPROPERTIESONLY);
    v7 = v17;
    if ( v17 >= 0 )
    {
      v22 = PKEY_FileExtension;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAssociation._cchStringData);
      spszAssociation._cchStringDataCapacity = -1LL;
      spszFileSystemPath._pszStringData = (wchar_t *)-1LL;
      v17 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              (CPropertyStoreHelperBase<IPropertyStore> *)&assocArray,
              &v22,
              (wchar_t **)&spszAssociation._cchStringData);
      v7 = v17;
      if ( v17 >= 0 )
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&assocArray);
        goto LABEL_29;
      }
      v18 = 2354;
    }
    else
    {
      v18 = 2353;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v18,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      v17);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&assocArray);
    goto LABEL_34;
  }
  assocArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocArray);
  UrlPartFromShellItemName = pShellItem->BindToHandler(
                               pShellItem,
                               0LL,
                               &BHID_AssociationArray,
                               &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
                               (void **)&assocArray);
  v7 = UrlPartFromShellItemName;
  if ( UrlPartFromShellItemName < 0 )
  {
    v8 = 2361;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      UrlPartFromShellItemName);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocArray);
    goto LABEL_34;
  }
  if ( assocArray.ptr_->QueryExists(assocArray.ptr_, AQ_HAS_FULL_URI, 0LL) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAssociation._cchStringData);
    spszAssociation._cchStringDataCapacity = -1LL;
    spszFileSystemPath._pszStringData = (wchar_t *)-1LL;
    UrlPartFromShellItemName = GetUrlPartFromShellItemName(
                                 pShellItem,
                                 v9,
                                 v10,
                                 (wchar_t **)&spszAssociation._cchStringData);
    v7 = UrlPartFromShellItemName;
    if ( UrlPartFromShellItemName < 0 )
    {
      v8 = 2370;
      goto LABEL_11;
    }
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAssociation._cchStringData);
    spszAssociation._cchStringDataCapacity = -1LL;
    spszFileSystemPath._pszStringData = (wchar_t *)-1LL;
    UrlPartFromShellItemName = pShellItem->GetDisplayName(
                                 pShellItem,
                                 SIGDN_URL,
                                 (wchar_t **)&spszAssociation._cchStringData);
    v7 = UrlPartFromShellItemName;
    if ( UrlPartFromShellItemName < 0 )
    {
      v8 = 2365;
      goto LABEL_11;
    }
    v5 = 0x4000;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&assocArray);
LABEL_29:
  v19 = AssociationWarningPrompt(
          this->_pDisableWindow,
          this->_pszAppId,
          (const wchar_t *)spszAssociation._cchStringData,
          v5);
  v7 = v19;
  if ( v19 >= 0 )
  {
    v20 = CBrokeredLauncher::CLaunchHelper::_ExecuteItem(this, pShellItem);
    v7 = v20;
    if ( v20 >= 0 )
      v7 = 0;
    else
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x947u,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x946u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      v19);
  }
LABEL_34:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileSystemPath._cchStringData);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAssociation._cchStringData);
  return v7;
}
