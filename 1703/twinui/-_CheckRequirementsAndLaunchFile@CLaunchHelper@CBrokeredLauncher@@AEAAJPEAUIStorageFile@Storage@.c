/*
 * XREFs of ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801CF3E0
 * Callers:
 *     ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801CA68C (-LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801AD0A0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BEC78 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801CA078 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1801CF02C (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1801CFDF0 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801D102C (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x1801D2A30 (-_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z.c)
 *     ?_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Storage@Windows@@PEBG@Z @ 0x1801D2CF8 (-_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Stor.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndLaunchFile(
        CBrokeredLauncher::CLaunchHelper *this,
        Windows::Storage::IStorageFile *pStorageFile,
        const wchar_t *pszPackageFamilyName,
        const wchar_t *pszPsmKey)
{
  HRESULT ValidatedStorageItem; // ebx
  const wchar_t *cchStringData; // rdi
  const wchar_t *v10; // r8
  CPropertyStoreHelper propStore; // [rsp+38h] [rbp-19h] BYREF
  CPropertyStoreHelperBase<IPropertyStore> v13; // [rsp+40h] [rbp-11h] BYREF
  __int64 v14; // [rsp+48h] [rbp-9h]
  _tagpropertykey v15; // [rsp+58h] [rbp+7h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFileExtension; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v17; // [rsp+88h] [rbp+37h]
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+B8h] [rbp+67h] BYREF

  v14 = -2LL;
  this->_sqmStatus = Success;
  propStore._pStore = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propStore);
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(pStorageFile, pszPackageFamilyName, &propStore);
  if ( ValidatedStorageItem >= 0 )
  {
    spShellItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
    ValidatedStorageItem = GetShellItemFromStorageItem(
                             propStore._pStore,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             &spShellItem);
    if ( ValidatedStorageItem >= 0 )
    {
      v13._pStore = 0LL;
      ValidatedStorageItem = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                               &v13,
                               spShellItem.ptr_,
                               GPS_FASTPROPERTIESONLY);
      if ( ValidatedStorageItem >= 0 )
      {
        spszFileExtension._cchStringData = 0LL;
        spszFileExtension._cchStringDataCapacity = 0LL;
        v17 = 0LL;
        v15 = PKEY_FileExtension;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileExtension._cchStringData);
        spszFileExtension._cchStringDataCapacity = -1LL;
        v17 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v13,
                    &v15,
                    (wchar_t **)&spszFileExtension._cchStringData) >= 0
          && (cchStringData = (const wchar_t *)spszFileExtension._cchStringData) != 0LL
          && *(_WORD *)spszFileExtension._cchStringData )
        {
          ValidatedStorageItem = CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(this);
          if ( ValidatedStorageItem < 0
            || (ValidatedStorageItem = CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
                                         this,
                                         spShellItem.ptr_,
                                         cchStringData,
                                         this->_fDisplayApplicationPicker,
                                         0),
                ValidatedStorageItem < 0)
            || (ValidatedStorageItem = CBrokeredLauncher::CLaunchHelper::_TriggerStreamedFileWriterIfNecessary(
                                         (Windows::Storage::IStorageItem *)propStore._pStore,
                                         pszPsmKey),
                ValidatedStorageItem < 0)
            || (ValidatedStorageItem = CBrokeredLauncher::CLaunchHelper::_DoLaunchOrFallback(
                                         this,
                                         1,
                                         spShellItem.ptr_,
                                         cchStringData),
                ValidatedStorageItem < 0) )
          {
            if ( this->_sqmStatus == Success )
              this->_sqmStatus = NonSecurityFailure;
          }
          v10 = cchStringData;
        }
        else
        {
          ValidatedStorageItem = -2147024809;
          OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF0u);
          if ( SLOBYTE(Microsoft_Windows_Immersive_ShellEnableBits[0]) < 0 )
            TemplateEventDescriptor(
              Microsoft_Windows_Immersive_ShellHandle,
              &AssociationLaunch_FileLaunch_MissingFileExtension);
          this->_sqmStatus = DangerousType;
          v10 = L"<none>";
        }
        CBrokeredLauncher::CLaunchHelper::_SqmLaunch(this, 1, v10, ValidatedStorageItem);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszFileExtension._cchStringData);
      }
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&v13);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propStore);
  return (unsigned int)ValidatedStorageItem;
}
