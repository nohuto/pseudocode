/*
 * XREFs of ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1802D60C4
 * Callers:
 *     ?LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1802D1D68 (-LaunchFile@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFile@Storage@Windows@@PEBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015BCEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1802B3C24 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1802D1664 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1802D1664.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1802D5D1C (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1802D6A08 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1802D7B94 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x1802D93BC (-_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z.c)
 *     ?_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Storage@Windows@@PEBG@Z @ 0x1802D9620 (-_TriggerStreamedFileWriterIfNecessary@CLaunchHelper@CBrokeredLauncher@@CAJPEAUIStorageItem@Stor.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndLaunchFile(
        CBrokeredLauncher::CLaunchHelper *this,
        struct Windows::Storage::IStorageFile *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int ValidatedStorageItem; // ebx
  unsigned __int16 *v9; // rdi
  const unsigned __int16 *v10; // r8
  struct IUnknown *v12; // [rsp+38h] [rbp-19h] BYREF
  __int64 v13[3]; // [rsp+40h] [rbp-11h] BYREF
  PROPERTYKEY v14; // [rsp+58h] [rbp+7h] BYREF
  unsigned __int16 *v15; // [rsp+78h] [rbp+27h] BYREF
  __int64 v16; // [rsp+80h] [rbp+2Fh]
  __int64 v17; // [rsp+88h] [rbp+37h]
  struct IShellItem *v18; // [rsp+B8h] [rbp+67h] BYREF

  v13[1] = -2LL;
  *((_DWORD *)this + 16) = 0;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, a3, &v12);
  if ( ValidatedStorageItem >= 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
    ValidatedStorageItem = GetShellItemFromStorageItem(v12, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v18);
    if ( ValidatedStorageItem >= 0 )
    {
      v13[0] = 0LL;
      ValidatedStorageItem = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)v13, v18, 8u);
      if ( ValidatedStorageItem >= 0 )
      {
        v15 = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        v14 = PKEY_FileExtension;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
        v16 = -1LL;
        v17 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v13, (__int128 *)&v14, &v15) >= 0
          && (v9 = v15) != 0LL
          && *v15 )
        {
          ValidatedStorageItem = CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(this);
          if ( ValidatedStorageItem < 0
            || (ValidatedStorageItem = CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
                                         this,
                                         v18,
                                         v9,
                                         *((_BYTE *)this + 58),
                                         0),
                ValidatedStorageItem < 0)
            || (ValidatedStorageItem = CBrokeredLauncher::CLaunchHelper::_TriggerStreamedFileWriterIfNecessary(v12, a4),
                ValidatedStorageItem < 0)
            || (ValidatedStorageItem = CBrokeredLauncher::CLaunchHelper::_DoLaunchOrFallback(this, 1, v18, v9),
                ValidatedStorageItem < 0) )
          {
            if ( !*((_DWORD *)this + 16) )
              *((_DWORD *)this + 16) = 6;
          }
          v10 = v9;
        }
        else
        {
          ValidatedStorageItem = -2147024809;
          OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0x2CF0u);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
            TemplateEventDescriptor(
              Microsoft_Windows_Immersive_ShellHandle,
              &AssociationLaunch_FileLaunch_MissingFileExtension);
          *((_DWORD *)this + 16) = 1;
          v10 = L"<none>";
        }
        CBrokeredLauncher::CLaunchHelper::_SqmLaunch(this, 1, v10, ValidatedStorageItem);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      }
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v13);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return (unsigned int)ValidatedStorageItem;
}
