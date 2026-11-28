/*
 * XREFs of ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x1805B3DF0
 * Callers:
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z @ 0x1805B4044 (-_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800F2590 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F2A94 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18015B8FC (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015BCEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall AppInfo::_InitFromShellItem(AppInfo *this)
{
  __int64 v2[2]; // [rsp+38h] [rbp-79h] BYREF
  PROPERTYKEY v3; // [rsp+48h] [rbp-69h] BYREF
  unsigned __int16 *v4; // [rsp+68h] [rbp-49h] BYREF
  __int64 v5; // [rsp+70h] [rbp-41h]
  __int64 v6; // [rsp+78h] [rbp-39h]
  __int128 v7; // [rsp+88h] [rbp-29h] BYREF
  int v8; // [rsp+98h] [rbp-19h]
  PROPERTYKEY v9; // [rsp+9Ch] [rbp-15h]
  __int128 v10; // [rsp+B0h] [rbp-1h]
  int v11; // [rsp+C0h] [rbp+Fh]
  __int128 v12; // [rsp+C4h] [rbp+13h]
  int v13; // [rsp+D4h] [rbp+23h]
  __int128 v14; // [rsp+D8h] [rbp+27h]
  int v15; // [rsp+E8h] [rbp+37h]

  v8 = 11;
  v7 = PKEY_Tile_LongDisplayName;
  v9 = PKEY_ItemNameDisplay;
  v11 = 2;
  v13 = 21;
  v10 = PKEY_Software_Publisher;
  v15 = 17;
  v12 = PKEY_AppUserModel_PackageFullName;
  v14 = PKEY_AppUserModel_PackageFamilyName;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v2, 0LL);
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              (__int64)v2,
              *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 12),
              1u,
              (__int64)&v7,
              5u) >= 0 )
  {
    v3.pid = 11;
    v3.fmtid = (GUID)PKEY_Tile_LongDisplayName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
    *((_QWORD *)this + 14) = -1LL;
    *((_QWORD *)this + 15) = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                v2,
                (__int128 *)&v3,
                (unsigned __int16 **)this + 13) < 0 )
    {
      v3 = PKEY_ItemNameDisplay;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
      *((_QWORD *)this + 14) = -1LL;
      *((_QWORD *)this + 15) = -1LL;
      CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        v2,
        (__int128 *)&v3,
        (unsigned __int16 **)this + 13);
    }
    v4 = 0LL;
    v5 = 0LL;
    v6 = 0LL;
    v3.fmtid = (GUID)PKEY_Software_Publisher;
    v3.pid = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
    v5 = -1LL;
    v6 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(v2, (__int128 *)&v3, &v4) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v4);
      if ( v5 )
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)this + 128,
          &v4);
    }
    v3.pid = 21;
    v3.fmtid = (GUID)PKEY_AppUserModel_PackageFullName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 176);
    *((_QWORD *)this + 23) = -1LL;
    *((_QWORD *)this + 24) = -1LL;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      v2,
      (__int128 *)&v3,
      (unsigned __int16 **)this + 22);
    v3.pid = 17;
    v3.fmtid = (GUID)PKEY_AppUserModel_PackageFamilyName;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 152);
    *((_QWORD *)this + 20) = -1LL;
    *((_QWORD *)this + 21) = -1LL;
    CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
      v2,
      (__int128 *)&v3,
      (unsigned __int16 **)this + 19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v2);
}
