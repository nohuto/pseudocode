/*
 * XREFs of ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1801D156C
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1801CF1E4 (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     IsStartScreenFilterEnabled @ 0x1800B62F0 (IsStartScreenFilterEnabled.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801AD0A0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BEC78 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1801C9C34 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1801CA078 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x1801CF094 (-_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 *     ?_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1801D0100 (-_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801D102C (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1801D14A8 (-_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x1804ADA60 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed(
        CBrokeredLauncher::CLaunchHelper *this,
        IShellItem *pShellItem,
        const wchar_t *pszAbsoluteUri,
        wchar_t *pszScheme,
        const wchar_t *pszHost)
{
  char v9; // r15
  int IsFileLaunchAllowed; // ebx
  signed int Info; // eax
  unsigned __int64 v12; // rcx
  unsigned int v13; // ecx
  unsigned __int64 v14; // rcx
  const _EVENT_DESCRIPTOR *v15; // rdx
  HANDLE FileW; // rax
  void *v17; // r15
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  const wchar_t *v20; // rdx
  char v22; // [rsp+40h] [rbp-C0h]
  Microsoft::WRL::ComPtr<IAssociationArray> spaa; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int dwZone; // [rsp+50h] [rbp-B0h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszFileSystemPath; // [rsp+58h] [rbp-A8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszFileExtension; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t *v27; // [rsp+78h] [rbp-88h]
  _tagpropertykey v28; // [rsp+80h] [rbp-80h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-60h]
  _FILE_REMOTE_PROTOCOL_INFO protocolInfo; // [rsp+B0h] [rbp-50h] BYREF

  v29 = -2LL;
  v27 = pszScheme;
  v9 = 0;
  if ( !(unsigned int)IsStartScreenFilterEnabled((_LOCKDOWN_FEATURE)this, pShellItem) )
  {
    IsFileLaunchAllowed = 0;
    spszFileSystemPath._psz = 0LL;
    CoTaskMemFree(0LL);
    if ( pShellItem->GetDisplayName(pShellItem, SIGDN_FILESYSPATH, (wchar_t **)&spszFileSystemPath) >= 0 )
    {
      v9 = 1;
      if ( !(unsigned int)IShellItem_IsFolder(pShellItem) )
      {
        spaa.ptr_ = 0LL;
        IsFileLaunchAllowed = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                                (CPropertyStoreHelperBase<IPropertyStore> *)&spaa,
                                pShellItem,
                                GPS_FASTPROPERTIESONLY);
        if ( IsFileLaunchAllowed >= 0 )
        {
          memset(&spszFileExtension, 0, sizeof(spszFileExtension));
          v28 = PKEY_FileExtension;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFileExtension);
          spszFileExtension._cchStringData = -1LL;
          spszFileExtension._cchStringDataCapacity = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      (CPropertyStoreHelperBase<IPropertyStore> *)&spaa,
                      &v28,
                      &spszFileExtension._pszStringData) >= 0
            && spszFileExtension._pszStringData
            && *spszFileExtension._pszStringData )
          {
            IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
                                    this,
                                    pShellItem,
                                    spszFileExtension._pszStringData,
                                    this->_fDisplayApplicationPicker,
                                    1);
          }
          else
          {
            IsFileLaunchAllowed = -2147024809;
            OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF0u);
            if ( SLOBYTE(Microsoft_Windows_Immersive_ShellEnableBits[0]) < 0 )
              TemplateEventDescriptor(
                Microsoft_Windows_Immersive_ShellHandle,
                &AssociationLaunch_UriLaunch_MissingFileExtension);
            this->_sqmStatus = DangerousType;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszFileExtension);
        }
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&spaa);
        if ( IsFileLaunchAllowed < 0 )
          goto LABEL_63;
      }
    }
    v22 = CBrokeredLauncher::CLaunchHelper::_DoesNetworkIsolationCheckApply(pszScheme);
    if ( v22 || v9 )
    {
      if ( !ImpersonateLoggedOnUser(this->_hCallerToken) )
      {
        IsFileLaunchAllowed = ResultFromKnownLastError();
        if ( IsFileLaunchAllowed < 0 )
          goto LABEL_63;
      }
      Info = NetworkIsolationDiagnoseConnectFailureAndGetInfo(pszHost, (NETISO_ERROR_TYPE *)&dwZone);
      IsFileLaunchAllowed = Info;
      if ( Info > 0 )
        IsFileLaunchAllowed = (unsigned __int16)Info | 0x80070000;
      if ( IsFileLaunchAllowed >= 0 && dwZone == 1 )
      {
        IsFileLaunchAllowed = -2147024891;
        OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF3u);
        if ( SLOBYTE(Microsoft_Windows_Immersive_ShellEnableBits[0]) < 0 )
          Template_z(v12, &AssociationLaunch_UriLaunch_MissingIntranetCapability, pszAbsoluteUri);
        this->_sqmStatus = LackedPrivilege;
      }
      RevertToSelf();
    }
    if ( IsFileLaunchAllowed >= 0 )
    {
      spaa.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spaa);
      IsFileLaunchAllowed = CoCreateInstance(
                              &CLSID_InternetSecurityManager,
                              0LL,
                              1u,
                              &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
                              (LPVOID *)&spaa.ptr_);
      if ( IsFileLaunchAllowed < 0 )
        goto LABEL_56;
      IsFileLaunchAllowed = spaa.ptr_->QueryGuid(
                              spaa.ptr_,
                              (ASSOCQUERY)pszAbsoluteUri,
                              (const wchar_t *)&dwZone,
                              (_GUID *)8193);
      if ( IsFileLaunchAllowed < 0 )
        goto LABEL_56;
      v13 = dwZone;
      if ( ((dwZone - 2) & 0xFFFFFFFD) == 0 )
      {
        IsFileLaunchAllowed = spaa.ptr_->QueryGuid(
                                spaa.ptr_,
                                (ASSOCQUERY)pszAbsoluteUri,
                                (const wchar_t *)&dwZone,
                                (_GUID *)24577);
        v13 = dwZone;
      }
      if ( IsFileLaunchAllowed < 0 )
        goto LABEL_56;
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          if ( v9 )
          {
            FileW = CreateFileW(spszFileSystemPath._psz, 0x80000000, 7u, 0LL, 3u, 0x80u, 0LL);
            v17 = FileW;
            if ( FileW != (HANDLE)-1LL )
            {
              if ( !GetFileInformationByHandleEx(FileW, FileRemoteProtocolInfo, &protocolInfo, 0x74u)
                || (protocolInfo.Flags & 1) != 0 )
              {
                IsFileLaunchAllowed = -2147024891;
                OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF4u);
                if ( SLOBYTE(Microsoft_Windows_Immersive_ShellEnableBits[0]) < 0 )
                  Template_z(v18, &AssociationLaunch_UriLaunch_LocalZoneBlocked, pszAbsoluteUri);
                this->_sqmStatus = InvalidResource;
              }
              CloseHandle(v17);
            }
          }
          if ( IsFileLaunchAllowed >= 0 && !v22 && !this->_fCallerHasIntranetCapability )
          {
            IsFileLaunchAllowed = -2147024891;
            OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF3u);
            if ( SLOBYTE(Microsoft_Windows_Immersive_ShellEnableBits[0]) < 0 )
              Template_z(v19, &AssociationLaunch_UriLaunch_MissingIntranetCapability, pszAbsoluteUri);
            this->_sqmStatus = LackedPrivilege;
          }
          goto LABEL_56;
        }
        if ( !v9 )
        {
LABEL_56:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spaa);
          if ( IsFileLaunchAllowed >= 0 && !CBrokeredLauncher::CLaunchHelper::_IsProtocolExempt(v27) )
          {
            spaa.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spaa);
            IsFileLaunchAllowed = pShellItem->BindToHandler(
                                    pShellItem,
                                    0LL,
                                    &BHID_AssociationArray,
                                    &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
                                    (void **)&spaa);
            if ( IsFileLaunchAllowed >= 0 )
            {
              if ( IsVerbHandlerAppxPackaged(spaa.ptr_, v20) )
                IsFileLaunchAllowed = 0;
              else
                IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_CheckElevatedLaunchAllowed(this, 0);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spaa);
          }
          goto LABEL_63;
        }
        IsFileLaunchAllowed = -2147024891;
        OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF5u);
        if ( SLOBYTE(Microsoft_Windows_Immersive_ShellEnableBits[0]) < 0 )
        {
          v15 = &AssociationLaunch_UriLaunch_UntrustedFileBlocked;
          goto LABEL_54;
        }
      }
      else
      {
        IsFileLaunchAllowed = -2147024891;
        OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CF4u);
        if ( SLOBYTE(Microsoft_Windows_Immersive_ShellEnableBits[0]) < 0 )
        {
          v15 = &AssociationLaunch_UriLaunch_LocalZoneBlocked;
LABEL_54:
          Template_z(v14, v15, pszAbsoluteUri);
        }
      }
      this->_sqmStatus = InvalidResource;
      goto LABEL_56;
    }
LABEL_63:
    CoTaskMemFree(spszFileSystemPath._psz);
    return (unsigned int)IsFileLaunchAllowed;
  }
  IsFileLaunchAllowed = -2147024891;
  this->_sqmStatus = InAssignedAccessMode;
  return (unsigned int)IsFileLaunchAllowed;
}
