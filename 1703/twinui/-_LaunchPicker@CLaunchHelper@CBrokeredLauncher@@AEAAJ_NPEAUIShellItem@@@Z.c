/*
 * XREFs of ?_LaunchPicker@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@@Z @ 0x1801D1DF4
 * Callers:
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801CFC88 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1801CFDF0 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801AD0A0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BEC78 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIUnknown@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUILauncherOptions@System@5@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUILauncherOptions@System@6@@Z @ 0x1801BFB68 (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIUnknown@@AEAV-$NativeString@V-$CoTaskMemPolicy@G@.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1801C9C34 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801CA078 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1801D1F9C (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_LaunchPicker(
        CBrokeredLauncher::CLaunchHelper *this,
        bool fFileLaunch,
        IShellItem *pShellItem)
{
  unsigned int v5; // ebx
  const wchar_t *v6; // r9
  Windows::System::ILauncherOptions *ptr; // r8
  CPropertyStoreHelperBase<IPropertyStore> v9; // [rsp+38h] [rbp-9h] BYREF
  Windows::System::ILauncherOptions *arg2[3]; // [rsp+40h] [rbp-1h] BYREF
  _tagpropertykey v11; // [rsp+58h] [rbp+17h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFileExtension; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 v13; // [rsp+88h] [rbp+47h]
  Microsoft::WRL::ComPtr<IUnknown> spServiceProvider; // [rsp+C0h] [rbp+7Fh] BYREF

  arg2[1] = (Windows::System::ILauncherOptions *)-2LL;
  spServiceProvider.ptr_ = 0LL;
  if ( fFileLaunch )
  {
    v9._pStore = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v9, pShellItem, GPS_FASTPROPERTIESONLY) >= 0 )
    {
      spszFileExtension._cchStringData = 0LL;
      spszFileExtension._cchStringDataCapacity = 0LL;
      v13 = 0LL;
      v11 = PKEY_FileExtension;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileExtension._cchStringData);
      spszFileExtension._cchStringDataCapacity = -1LL;
      v13 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v9,
                  &v11,
                  (wchar_t **)&spszFileExtension._cchStringData) >= 0
        && spszFileExtension._cchStringData
        && *(_WORD *)spszFileExtension._cchStringData )
      {
        arg2[0] = this->_pOptions.ptr_;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spServiceProvider);
        Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IUnknown,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions *>(
          &spServiceProvider.ptr_,
          (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileExtension._cchStringData,
          arg2);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileExtension._cchStringData);
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&v9);
  }
  else if ( (unsigned int)IShellItem_IsFolder(pShellItem) )
  {
    v5 = -2147024891;
    OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CFFu);
    goto LABEL_16;
  }
  v6 = 0LL;
  if ( !this->_fDisplayApplicationPicker )
    v6 = L"OpenWithSetDefaultOn";
  ptr = (Windows::System::ILauncherOptions *)spServiceProvider.ptr_;
  if ( !spServiceProvider.ptr_ )
    ptr = this->_pOptions.ptr_;
  v5 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(this, pShellItem, ptr, v6, L"Unknown", 0LL);
LABEL_16:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spServiceProvider);
  return v5;
}
