/*
 * XREFs of ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x1804EBF88
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1804EC1D4 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180043864 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180191250 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1801B6678 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BEC78 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180227180 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_180227180.c)
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall AppInfo::_InitFromShellItem(AppInfo *this)
{
  CPropertyStoreHelper v2; // [rsp+38h] [rbp-79h] BYREF
  _tagpropertykey v3; // [rsp+48h] [rbp-69h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPublisher; // [rsp+60h] [rbp-51h] BYREF
  __int64 v5; // [rsp+78h] [rbp-39h]
  _tagpropertykey rgProps_8[5]; // [rsp+88h] [rbp-29h] OVERLAPPED BYREF

  rgProps_8[0] = PKEY_Tile_LongDisplayName;
  rgProps_8[1] = PKEY_ItemNameDisplay;
  rgProps_8[2] = PKEY_Software_Publisher;
  rgProps_8[3] = PKEY_AppUserModel_PackageFullName;
  rgProps_8[4] = PKEY_AppUserModel_PackageFamilyName;
  CPropertyStoreHelper::CPropertyStoreHelper(&v2, 0LL);
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              &v2,
              this->_spAppShellItem.ptr_,
              GPS_HANDLERPROPERTIESONLY,
              rgProps_8,
              5u) >= 0 )
  {
    v3 = PKEY_Tile_LongDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAppName);
    this->_spszAppName._cchStringData = -1LL;
    this->_spszAppName._cchStringDataCapacity = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v2,
                &v3,
                &this->_spszAppName._pszStringData) < 0 )
    {
      v3 = PKEY_ItemNameDisplay;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszAppName);
      this->_spszAppName._cchStringData = -1LL;
      this->_spszAppName._cchStringDataCapacity = -1LL;
      CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v2, &v3, &this->_spszAppName._pszStringData);
    }
    spszPublisher._cchStringData = 0LL;
    spszPublisher._cchStringDataCapacity = 0LL;
    v5 = 0LL;
    v3 = PKEY_Software_Publisher;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPublisher._cchStringData);
    spszPublisher._cchStringDataCapacity = -1LL;
    v5 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v2,
                &v3,
                (wchar_t **)&spszPublisher._cchStringData) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > *)&spszPublisher._cchStringData);
      if ( spszPublisher._cchStringDataCapacity )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          &this->_spszAppPublisher,
          (const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPublisher._cchStringData);
    }
    v3 = PKEY_AppUserModel_PackageFullName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszPackageMoniker);
    this->_spszPackageMoniker._cchStringData = -1LL;
    this->_spszPackageMoniker._cchStringDataCapacity = -1LL;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      &v2,
      &v3,
      &this->_spszPackageMoniker._pszStringData);
    v3 = PKEY_AppUserModel_PackageFamilyName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszPackageFamilyMoniker);
    this->_spszPackageFamilyMoniker._cchStringData = -1LL;
    this->_spszPackageFamilyMoniker._cchStringDataCapacity = -1LL;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      &v2,
      &v3,
      &this->_spszPackageFamilyMoniker._pszStringData);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPublisher._cchStringData);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&v2);
}
