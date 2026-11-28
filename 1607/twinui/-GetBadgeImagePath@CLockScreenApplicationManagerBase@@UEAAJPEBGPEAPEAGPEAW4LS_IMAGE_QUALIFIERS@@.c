/*
 * XREFs of ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180592750
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800649FC (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015BCEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x1801CE102 (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x180284A30 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     WPP_SF_Sd @ 0x1802A9290 (WPP_SF_Sd_ea_1802A9290.c)
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180594420 (-_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEA.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::GetBadgeImagePath(
        CLockScreenApplicationManagerBase *this,
        const WCHAR *a2,
        unsigned __int16 **a3,
        enum LS_IMAGE_QUALIFIERS *a4,
        unsigned int *a5)
{
  int FullyQualifiedFilePath; // ebx
  CLockScreenApplicationManagerBase *v9; // rcx
  _QWORD *v10; // rcx
  USHORT v11; // dx
  void **ppv; // [rsp+20h] [rbp-91h]
  void **ppva; // [rsp+20h] [rbp-91h]
  struct IPropertyStore *v15; // [rsp+40h] [rbp-71h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-69h] BYREF
  void *v17; // [rsp+50h] [rbp-61h] BYREF
  __int128 v18; // [rsp+60h] [rbp-51h] BYREF
  int v19; // [rsp+70h] [rbp-41h]
  __int128 v20; // [rsp+80h] [rbp-31h] BYREF
  int v21; // [rsp+90h] [rbp-21h]
  __int128 v22; // [rsp+94h] [rbp-1Dh]
  int v23; // [rsp+A4h] [rbp-Dh]
  __int128 v24; // [rsp+A8h] [rbp-9h]
  int v25; // [rsp+B8h] [rbp+7h]
  __int128 v26; // [rsp+BCh] [rbp+Bh]
  int v27; // [rsp+CCh] [rbp+1Bh]

  *a3 = 0LL;
  *(_DWORD *)a4 = 0;
  *a5 = 100;
  FullyQualifiedFilePath = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             a2,
                             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             &v17);
  if ( FullyQualifiedFilePath >= 0 )
  {
    v21 = 15;
    v20 = PKEY_AppUserModel_PackageInstallPath;
    v23 = 21;
    v22 = PKEY_AppUserModel_PackageFullName;
    v25 = 15;
    v27 = 14;
    v24 = PKEY_Tile_BadgeLogoPath;
    v26 = PKEY_Tile_Flags;
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v15, 0LL);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v15);
    ppv = (void **)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99;
    FullyQualifiedFilePath = (*(__int64 (__fastcall **)(void *, __int128 *, __int64))(*(_QWORD *)v17 + 80LL))(
                               v17,
                               &v20,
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
      v19 = 14;
      v18 = PKEY_Tile_Flags;
      FullyQualifiedFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                 (__int64)&v15,
                                 &v18,
                                 (LONG *)&pv);
      if ( FullyQualifiedFilePath >= 0 )
      {
        FullyQualifiedFilePath = -2147023266;
        if ( ((unsigned __int8)pv & 8) != 0 )
        {
          v19 = 15;
          v18 = PKEY_Tile_BadgeLogoPath;
          FullyQualifiedFilePath = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                     &v15,
                                     &v18,
                                     (unsigned __int16 **)&pv);
          if ( FullyQualifiedFilePath < 0 )
          {
            if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x14u,
                &WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
                FullyQualifiedFilePath);
          }
          else
          {
            FullyQualifiedFilePath = CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
                                       v9,
                                       (const unsigned __int16 *)a2,
                                       (const unsigned __int16 *)pv,
                                       v15,
                                       a3,
                                       a4,
                                       a5);
            if ( FullyQualifiedFilePath < 0
              && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
            {
              LODWORD(ppva) = FullyQualifiedFilePath;
              WPP_SF_Sd(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x13u,
                &WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
                (const wchar_t *)a2,
                ppva);
            }
            CoTaskMemFree_0(pv);
          }
        }
        else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x15u,
            (__int64)&WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
            (const wchar_t *)a2);
        }
        goto LABEL_24;
      }
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
LABEL_24:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)&v15);
        return (unsigned int)FullyQualifiedFilePath;
      }
      v11 = 22;
    }
    LODWORD(ppv) = FullyQualifiedFilePath;
    WPP_SF_Sd(v10[2], v11, &WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids, (const wchar_t *)a2, ppv);
    goto LABEL_24;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      &WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
      FullyQualifiedFilePath);
  return (unsigned int)FullyQualifiedFilePath;
}
