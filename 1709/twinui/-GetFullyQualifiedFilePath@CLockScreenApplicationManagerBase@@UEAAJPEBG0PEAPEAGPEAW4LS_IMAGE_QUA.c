/*
 * XREFs of ?GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180491C10
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sd @ 0x1801CAD14 (WPP_SF_Sd.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x1804935B4 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::GetFullyQualifiedFilePath(
        CLockScreenApplicationManagerBase *this,
        const wchar_t *pszAppId,
        const wchar_t *pszFileName,
        wchar_t **ppszFullyQualifiedFilePath,
        LS_IMAGE_QUALIFIERS *plsiq,
        unsigned int *pulScale)
{
  HRESULT FullyQualifiedFilePath; // ebx
  CLockScreenApplicationManagerBase *v10; // rcx
  _QWORD *v11; // rcx
  USHORT v12; // dx
  CPropertyStoreHelper psh; // [rsp+40h] [rbp-40h] BYREF
  IShellItem2 *psiApp; // [rsp+48h] [rbp-38h] BYREF
  _tagpropertykey rgProps[2]; // [rsp+50h] [rbp-30h] BYREF

  *ppszFullyQualifiedFilePath = 0LL;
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
    CPropertyStoreHelper::CPropertyStoreHelper(
      (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&psh,
      0LL);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&psh);
    FullyQualifiedFilePath = ((__int64 (__fastcall *)(IShellItem2 *, _tagpropertykey *, __int64))psiApp->GetPropertyStoreForKeys)(
                               psiApp,
                               rgProps,
                               2LL);
    if ( FullyQualifiedFilePath < 0 )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_11;
      v12 = 26;
    }
    else
    {
      FullyQualifiedFilePath = CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
                                 v10,
                                 pszAppId,
                                 pszFileName,
                                 psh._pStore,
                                 ppszFullyQualifiedFilePath,
                                 plsiq,
                                 pulScale);
      if ( FullyQualifiedFilePath >= 0 )
        goto LABEL_11;
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_11;
      v12 = 25;
    }
    WPP_SF_Sd(v11[2], v12, WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids, pszAppId, FullyQualifiedFilePath);
LABEL_11:
    psiApp->Release(psiApp);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&psh);
    return (unsigned int)FullyQualifiedFilePath;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
      pszAppId,
      FullyQualifiedFilePath);
  return (unsigned int)FullyQualifiedFilePath;
}
