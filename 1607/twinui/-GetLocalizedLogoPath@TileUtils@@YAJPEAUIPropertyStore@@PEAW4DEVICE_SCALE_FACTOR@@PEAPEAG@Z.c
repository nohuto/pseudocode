/*
 * XREFs of ?GetLocalizedLogoPath@TileUtils@@YAJPEAUIPropertyStore@@PEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1803EFA28
 * Callers:
 *     _lambda_4808bd4270c923b254d2857f796630ba_::operator() @ 0x1803EACB8 (_lambda_4808bd4270c923b254d2857f796630ba_--operator().c)
 *     ?GetThumbnail@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMAP__@@@Z @ 0x1803EB120 (-GetThumbnail@CThumbnailAndIconExtractorImmersive@@UEAAJAEBVCPropertyStoreHelper@@IPEAPEAUHBITMA.c)
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800649FC (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015BCEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x1803EF930 (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?HasFileUriPrefix@UriHelpers@@YA_NPEBG@Z @ 0x1803EFB94 (-HasFileUriPrefix@UriHelpers@@YA_NPEBG@Z.c)
 *     TrimFileUriPrefixIfPresent @ 0x1803EFBCC (TrimFileUriPrefixIfPresent.c)
 *     ?_GetAppxSmallLogo@@YAJPEAUIPropertyStore@@AEBVCPropertyStoreHelper@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEAPEAG@Z @ 0x1803EFC30 (-_GetAppxSmallLogo@@YAJPEAUIPropertyStore@@AEBVCPropertyStoreHelper@@PEBGPEAW4DEVICE_SCALE_FACTO.c)
 *     ?_GetOutOfPackageSmallLogo@@YAJAEBVCPropertyStoreHelper@@PEBGPEAPEAG@Z @ 0x1803EFEB0 (-_GetOutOfPackageSmallLogo@@YAJAEBVCPropertyStoreHelper@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall TileUtils::GetLocalizedLogoPath(
        struct IPropertyStore *this,
        enum DEVICE_SCALE_FACTOR *a2,
        enum DEVICE_SCALE_FACTOR *a3,
        unsigned __int16 **a4)
{
  int v7; // edi
  const unsigned __int16 *v8; // rdx
  const unsigned __int16 *v9; // r8
  int OutOfPackageSmallLogo; // eax
  LPCWCH lpString2; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  PROPERTYKEY v14; // [rsp+40h] [rbp-20h] BYREF
  bool v15; // [rsp+90h] [rbp+30h] BYREF
  LONG v16; // [rsp+98h] [rbp+38h] BYREF

  *(_QWORD *)a3 = 0LL;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v13, this);
  lpString2 = 0LL;
  v14.fmtid = (GUID)PKEY_Tile_SmallLogoPath;
  v14.pid = 2;
  CoTaskMemFree(0LL);
  v7 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         &v13,
         (__int128 *)&v14,
         (unsigned __int16 **)&lpString2);
  if ( v7 >= 0 )
  {
    v16 = 0;
    v14 = PKEY_AppUserModel_IsDualMode;
    v15 = 0;
    CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(&v13, (__int128 *)&v14, &v15);
    if ( CompareStringOrdinal(L"ms-appdata:///local/", 20, lpString2, 20, 1) == 2
      || v15 && UriHelpers::HasFileUriPrefix(lpString2, v8) )
    {
      OutOfPackageSmallLogo = _GetOutOfPackageSmallLogo(
                                (const struct CPropertyStoreHelper *)&v13,
                                (const unsigned __int16 *)lpString2,
                                (unsigned __int16 **)a3);
    }
    else
    {
      v14.pid = 14;
      v14.fmtid = (GUID)PKEY_AppUserModel_HostEnvironment;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                  (__int64)&v13,
                  (__int128 *)&v14,
                  &v16) >= 0
        && v16 == 2 )
      {
        v9 = (const unsigned __int16 *)TrimFileUriPrefixIfPresent(lpString2);
      }
      else
      {
        v9 = (const unsigned __int16 *)lpString2;
      }
      OutOfPackageSmallLogo = _GetAppxSmallLogo(
                                this,
                                (const struct CPropertyStoreHelper *)&v13,
                                v9,
                                a2,
                                (unsigned __int16 **)a3);
    }
    v7 = OutOfPackageSmallLogo;
  }
  CoTaskMemFree((LPVOID)lpString2);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v13);
  return (unsigned int)v7;
}
