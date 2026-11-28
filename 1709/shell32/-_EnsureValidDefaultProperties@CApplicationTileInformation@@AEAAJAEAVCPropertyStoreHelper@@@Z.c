/*
 * XREFs of ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z @ 0x1803900BC
 * Callers:
 *     ?Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z @ 0x18038F600 (-Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z.c)
 *     ?SetInUpdate@CApplicationTileInformation@@UEAAJPEAUIApplicationTileInformation@@@Z @ 0x18038F680 (-SetInUpdate@CApplicationTileInformation@@UEAAJPEAUIApplicationTileInformation@@@Z.c)
 *     ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ @ 0x18038F820 (-VerifyInformation@CApplicationTileInformation@@UEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BD8E8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18028B3B4 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z @ 0x180390838 (-_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::_EnsureValidDefaultProperties(
        CApplicationTileInformation *this,
        struct CPropertyStoreHelper *a2)
{
  int v2; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  LONG v8[4]; // [rsp+38h] [rbp-29h] BYREF
  PROPERTYKEY v9; // [rsp+48h] [rbp-19h] BYREF
  unsigned __int16 *v10; // [rsp+68h] [rbp+7h] BYREF
  __int64 v11; // [rsp+70h] [rbp+Fh]
  __int64 v12; // [rsp+78h] [rbp+17h]
  LPCWCH lpString1; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v14; // [rsp+88h] [rbp+27h]
  __int64 v15; // [rsp+90h] [rbp+2Fh]

  v2 = -2147418113;
  if ( *(_QWORD *)a2 )
  {
    lpString1 = 0LL;
    v9 = PKEY_AppUserModel_ID;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v14 = -1LL;
    v15 = -1LL;
    v2 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           a2,
           (__int128 *)&v9,
           (unsigned __int16 **)&lpString1);
    if ( v2 >= 0 )
    {
      if ( !_IsDualMode(a2) )
      {
        v9.pid = 14;
        v9.fmtid = (GUID)PKEY_AppUserModel_HostEnvironment;
        if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(a2, (__int128 *)&v9, v8) < 0
          || (unsigned int)(v8[0] - 1) > 1 )
        {
          v4 = *(_QWORD *)a2;
          LOWORD(v10) = 19;
          LODWORD(v11) = 1;
          v2 = (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned __int16 **))(*(_QWORD *)v4 + 48LL))(
                 v4,
                 &PKEY_AppUserModel_HostEnvironment,
                 &v10);
        }
      }
      if ( v2 >= 0 )
      {
        v10 = 0LL;
        v9 = PKEY_ItemNameDisplay;
        v11 = 0LL;
        v12 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
        v11 = -1LL;
        v12 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, (__int128 *)&v9, &v10) < 0 )
        {
          v9.pid = 11;
          v9.fmtid = (GUID)PKEY_Tile_LongDisplayName;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
          v11 = -1LL;
          v12 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, (__int128 *)&v9, &v10) >= 0 )
          {
            v5 = *(_QWORD *)a2;
            LOWORD(v9.fmtid.Data1) = 31;
            *(_QWORD *)v9.fmtid.Data4 = v10;
            v2 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPERTYKEY *))(*(_QWORD *)v5 + 48LL))(
                   v5,
                   &PKEY_ItemNameDisplay,
                   &v9);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      }
      v9.pid = 14;
      v9.fmtid = (GUID)PKEY_Tile_Flags;
      if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(a2, (__int128 *)&v9, v8) < 0 )
      {
        v6 = *(_QWORD *)a2;
        LOWORD(v10) = 19;
        LODWORD(v11) = 0;
        v2 = (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned __int16 **))(*(_QWORD *)v6 + 48LL))(
               v6,
               &PKEY_Tile_Flags,
               &v10);
      }
      if ( v2 >= 0 && CompareStringOrdinal(lpString1, -1, L"Microsoft.Windows.Desktop", -1, 1) == 2 )
        v2 = -2146958844;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  return (unsigned int)v2;
}
