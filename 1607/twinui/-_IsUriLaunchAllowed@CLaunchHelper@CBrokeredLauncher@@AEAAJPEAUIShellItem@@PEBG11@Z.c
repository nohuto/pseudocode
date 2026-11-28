/*
 * XREFs of ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1802D80F8
 * Callers:
 *     ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1802D5ECC (-_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_z @ 0x1800830F4 (Template_z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015BCEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     IsStartScreenFilterEnabled @ 0x180185AA0 (IsStartScreenFilterEnabled.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1802B3C24 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1802D11F0 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1802D1664 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1802D1664.c)
 *     ?_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z @ 0x1802D5D88 (-_CheckElevatedLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJ_N@Z.c)
 *     ?_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1802D6C9C (-_DoesNetworkIsolationCheckApply@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1802D7B94 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z @ 0x1802D8028 (-_IsProtocolExempt@CLaunchHelper@CBrokeredLauncher@@CA_NPEBG@Z.c)
 *     ?IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z @ 0x1805789D4 (-IsVerbHandlerAppxPackaged@@YA_NPEAUIAssociationArray@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed(
        CBrokeredLauncher::CLaunchHelper *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        const WCHAR *a4,
        const WCHAR *wszServerName)
{
  char v9; // r15
  int IsFileLaunchAllowed; // ebx
  signed int Info; // eax
  __int64 v12; // rcx
  NETISO_ERROR_TYPE v13; // ecx
  __int64 v14; // rcx
  const EVENT_DESCRIPTOR *v15; // rdx
  HANDLE FileW; // rax
  void *v17; // r15
  __int64 v18; // rcx
  __int64 v19; // rcx
  const unsigned __int16 *v20; // rdx
  char v22; // [rsp+40h] [rbp-C0h]
  struct IAssociationArray *ppv; // [rsp+48h] [rbp-B8h] BYREF
  NETISO_ERROR_TYPE netIsoError; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h]
  __int64 v28; // [rsp+70h] [rbp-90h]
  LPCWCH lpString1; // [rsp+78h] [rbp-88h]
  PROPERTYKEY v30; // [rsp+80h] [rbp-80h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-60h]
  _BYTE FileInformation[128]; // [rsp+B0h] [rbp-50h] BYREF

  v31 = -2LL;
  lpString1 = a4;
  v9 = 0;
  if ( !(unsigned int)IsStartScreenFilterEnabled() )
  {
    IsFileLaunchAllowed = 0;
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) >= 0 )
    {
      v9 = 1;
      if ( !(unsigned int)IShellItem_IsFolder(a2) )
      {
        ppv = 0LL;
        IsFileLaunchAllowed = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&ppv, a2, 8u);
        if ( IsFileLaunchAllowed >= 0 )
        {
          v26 = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          v30 = PKEY_FileExtension;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
          v27 = -1LL;
          v28 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&ppv, (__int128 *)&v30, &v26) >= 0
            && v26
            && *v26 )
          {
            IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
                                    this,
                                    a2,
                                    v26,
                                    *((_BYTE *)this + 58),
                                    1);
          }
          else
          {
            IsFileLaunchAllowed = -2147024809;
            OriginateErrorWithResourceString(0x80070057, (HINSTANCE)&_ImageBase, 0x2CF0u);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
              TemplateEventDescriptor(
                Microsoft_Windows_Immersive_ShellHandle,
                &AssociationLaunch_UriLaunch_MissingFileExtension);
            *((_DWORD *)this + 16) = 1;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
        }
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&ppv);
        if ( IsFileLaunchAllowed < 0 )
          goto LABEL_63;
      }
    }
    v22 = CBrokeredLauncher::CLaunchHelper::_DoesNetworkIsolationCheckApply(a4);
    if ( v22 || v9 )
    {
      if ( !ImpersonateLoggedOnUser(*((HANDLE *)this + 4)) )
      {
        IsFileLaunchAllowed = ResultFromKnownLastError();
        if ( IsFileLaunchAllowed < 0 )
          goto LABEL_63;
      }
      Info = NetworkIsolationDiagnoseConnectFailureAndGetInfo(wszServerName, &netIsoError);
      IsFileLaunchAllowed = Info;
      if ( Info > 0 )
        IsFileLaunchAllowed = (unsigned __int16)Info | 0x80070000;
      if ( IsFileLaunchAllowed >= 0 && netIsoError == NETISO_ERROR_TYPE_PRIVATE_NETWORK )
      {
        IsFileLaunchAllowed = -2147024891;
        OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF3u);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
          Template_z(v12, &AssociationLaunch_UriLaunch_MissingIntranetCapability, a3);
        *((_DWORD *)this + 16) = 4;
      }
      RevertToSelf();
    }
    if ( IsFileLaunchAllowed >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      IsFileLaunchAllowed = CoCreateInstance(
                              &CLSID_InternetSecurityManager,
                              0LL,
                              1u,
                              &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b,
                              (LPVOID *)&ppv);
      if ( IsFileLaunchAllowed < 0 )
        goto LABEL_56;
      IsFileLaunchAllowed = (*(__int64 (__fastcall **)(struct IAssociationArray *, const unsigned __int16 *, NETISO_ERROR_TYPE *, __int64))(*(_QWORD *)ppv + 40LL))(
                              ppv,
                              a3,
                              &netIsoError,
                              8193LL);
      if ( IsFileLaunchAllowed < 0 )
        goto LABEL_56;
      v13 = netIsoError;
      if ( ((netIsoError - 2) & 0xFFFFFFFD) == 0 )
      {
        IsFileLaunchAllowed = (*(__int64 (__fastcall **)(struct IAssociationArray *, const unsigned __int16 *, NETISO_ERROR_TYPE *, __int64))(*(_QWORD *)ppv + 40LL))(
                                ppv,
                                a3,
                                &netIsoError,
                                24577LL);
        v13 = netIsoError;
      }
      if ( IsFileLaunchAllowed < 0 )
        goto LABEL_56;
      if ( v13 )
      {
        if ( v13 == NETISO_ERROR_TYPE_PRIVATE_NETWORK )
        {
          if ( v9 )
          {
            FileW = CreateFileW((LPCWSTR)pv, 0x80000000, 7u, 0LL, 3u, 0x80u, 0LL);
            v17 = FileW;
            if ( FileW != (HANDLE)-1LL )
            {
              if ( !GetFileInformationByHandleEx(FileW, FileRemoteProtocolInfo, FileInformation, 0x74u)
                || (FileInformation[16] & 1) != 0 )
              {
                IsFileLaunchAllowed = -2147024891;
                OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF4u);
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
                  Template_z(v18, &AssociationLaunch_UriLaunch_LocalZoneBlocked, a3);
                *((_DWORD *)this + 16) = 5;
              }
              CloseHandle(v17);
            }
          }
          if ( IsFileLaunchAllowed >= 0 && !v22 && !*((_BYTE *)this + 56) )
          {
            IsFileLaunchAllowed = -2147024891;
            OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF3u);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
              Template_z(v19, &AssociationLaunch_UriLaunch_MissingIntranetCapability, a3);
            *((_DWORD *)this + 16) = 4;
          }
          goto LABEL_56;
        }
        if ( !v9 )
        {
LABEL_56:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          if ( IsFileLaunchAllowed >= 0 && !CBrokeredLauncher::CLaunchHelper::_IsProtocolExempt(lpString1) )
          {
            ppv = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            IsFileLaunchAllowed = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IAssociationArray **))a2->lpVtbl->BindToHandler)(
                                    a2,
                                    0LL,
                                    &BHID_AssociationArray,
                                    &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
                                    &ppv);
            if ( IsFileLaunchAllowed >= 0 )
            {
              if ( IsVerbHandlerAppxPackaged(ppv, v20) )
                IsFileLaunchAllowed = 0;
              else
                IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_CheckElevatedLaunchAllowed(this, 0);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          }
          goto LABEL_63;
        }
        IsFileLaunchAllowed = -2147024891;
        OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF5u);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
        {
          v15 = (const EVENT_DESCRIPTOR *)&AssociationLaunch_UriLaunch_UntrustedFileBlocked;
          goto LABEL_54;
        }
      }
      else
      {
        IsFileLaunchAllowed = -2147024891;
        OriginateErrorWithResourceString(0x80070005, (HINSTANCE)&_ImageBase, 0x2CF4u);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200) != 0 )
        {
          v15 = &AssociationLaunch_UriLaunch_LocalZoneBlocked;
LABEL_54:
          Template_z(v14, v15, a3);
        }
      }
      *((_DWORD *)this + 16) = 5;
      goto LABEL_56;
    }
LABEL_63:
    CoTaskMemFree(pv);
    return (unsigned int)IsFileLaunchAllowed;
  }
  IsFileLaunchAllowed = -2147024891;
  *((_DWORD *)this + 16) = 7;
  return (unsigned int)IsFileLaunchAllowed;
}
