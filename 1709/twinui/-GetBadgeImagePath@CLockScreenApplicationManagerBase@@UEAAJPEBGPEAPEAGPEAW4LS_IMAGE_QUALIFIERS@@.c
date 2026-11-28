/*
 * XREFs of ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1804918F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x1800EF04B (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18019CAB4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801C4C24 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1801CAD14 (WPP_SF_Sd.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180208500 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1804935B4 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::GetBadgeImagePath(
        CLockScreenApplicationManagerBase *this,
        const wchar_t *pszAppId,
        wchar_t **ppszImagePath,
        LS_IMAGE_QUALIFIERS *plsiq,
        unsigned int *pulScale)
{
  int FullyQualifiedFilePath; // ebx
  CLockScreenApplicationManagerBase *v9; // rcx
  _QWORD *v10; // rcx
  USHORT v11; // dx
  CPropertyStoreHelper psh; // [rsp+40h] [rbp-71h] BYREF
  wchar_t *pszLockScreenImagePath; // [rsp+48h] [rbp-69h] BYREF
  IShellItem2 *psiApp; // [rsp+50h] [rbp-61h] BYREF
  _tagpropertykey v16; // [rsp+60h] [rbp-51h] BYREF
  _tagpropertykey rgProps[4]; // [rsp+80h] [rbp-31h] BYREF

  *ppszImagePath = 0LL;
  *plsiq = LSIQ_NONE;
  *pulScale = 100;
  FullyQualifiedFilePath = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             pszAppId,
                             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             (void **)&psiApp);
  if ( FullyQualifiedFilePath >= 0 )
  {
    rgProps[0] = PKEY_AppUserModel_PackageInstallPath;
    rgProps[1] = PKEY_AppUserModel_PackageFullName;
    rgProps[2] = PKEY_Tile_BadgeLogoPath;
    rgProps[3] = PKEY_Tile_Flags;
    CPropertyStoreHelper::CPropertyStoreHelper(
      (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&psh,
      0LL);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&psh);
    FullyQualifiedFilePath = ((__int64 (__fastcall *)(IShellItem2 *, _tagpropertykey *, __int64))psiApp->GetPropertyStoreForKeys)(
                               psiApp,
                               rgProps,
                               4LL);
    if ( FullyQualifiedFilePath < 0 )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_24;
      v11 = 23;
    }
    else
    {
      v16 = PKEY_Tile_Flags;
      FullyQualifiedFilePath = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                 (wil::PropertyStoreHelperBase<IPropertyStore> *)&psh,
                                 &v16,
                                 (unsigned int *)&pszLockScreenImagePath);
      if ( FullyQualifiedFilePath >= 0 )
      {
        FullyQualifiedFilePath = -2147023266;
        if ( ((unsigned __int8)pszLockScreenImagePath & 8) != 0 )
        {
          v16 = PKEY_Tile_BadgeLogoPath;
          FullyQualifiedFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                     &psh,
                                     &v16,
                                     &pszLockScreenImagePath);
          if ( FullyQualifiedFilePath < 0 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x14u,
                WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
                FullyQualifiedFilePath);
          }
          else
          {
            FullyQualifiedFilePath = CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
                                       v9,
                                       pszAppId,
                                       pszLockScreenImagePath,
                                       psh._pStore,
                                       ppszImagePath,
                                       plsiq,
                                       pulScale);
            if ( FullyQualifiedFilePath < 0
              && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            {
              WPP_SF_Sd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x13u,
                WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
                pszAppId,
                FullyQualifiedFilePath);
            }
            CoTaskMemFree_0(pszLockScreenImagePath);
          }
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x15u,
            WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
            pszAppId);
        }
        goto LABEL_24;
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
LABEL_24:
        psiApp->Release(psiApp);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&psh);
        return (unsigned int)FullyQualifiedFilePath;
      }
      v11 = 22;
    }
    WPP_SF_Sd(v10[2], v11, WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids, pszAppId, FullyQualifiedFilePath);
    goto LABEL_24;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
      FullyQualifiedFilePath);
  return (unsigned int)FullyQualifiedFilePath;
}
