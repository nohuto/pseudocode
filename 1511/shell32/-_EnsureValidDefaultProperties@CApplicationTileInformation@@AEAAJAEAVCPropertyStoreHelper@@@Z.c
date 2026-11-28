/*
 * XREFs of ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z @ 0x1803FE474
 * Callers:
 *     ?Commit@CApplicationTileInformation@@UEAAJXZ @ 0x1803F9A50 (-Commit@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z @ 0x1803FC4A0 (-Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z.c)
 *     ?SetInUpdate@CApplicationTileInformation@@UEAAJPEAUIApplicationTileInformation@@@Z @ 0x1803FC840 (-SetInUpdate@CApplicationTileInformation@@UEAAJPEAUIApplicationTileInformation@@@Z.c)
 *     ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ @ 0x1803FD540 (-VerifyInformation@CApplicationTileInformation@@UEAAJXZ.c)
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800B8D48 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z @ 0x1803FF140 (-_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::_EnsureValidDefaultProperties(
        CApplicationTileInformation *this,
        struct CPropertyStoreHelper *a2)
{
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v6; // rdi
  PROPERTYKEY v8; // [rsp+38h] [rbp-19h] BYREF
  LONG v9; // [rsp+58h] [rbp+7h] BYREF
  unsigned __int16 *v10; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v11; // [rsp+68h] [rbp+17h]
  __int64 v12; // [rsp+70h] [rbp+1Fh]
  LPCWCH lpString1; // [rsp+78h] [rbp+27h] BYREF
  __int64 v14; // [rsp+80h] [rbp+2Fh]
  __int64 v15; // [rsp+88h] [rbp+37h]

  if ( *(_QWORD *)a2 )
  {
    lpString1 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v8 = PKEY_AppUserModel_ID;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v14 = -1LL;
    v15 = -1LL;
    v3 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           a2,
           (__int128 *)&v8,
           (unsigned __int16 **)&lpString1);
    if ( v3 >= 0 )
    {
      if ( !_IsDualMode(a2) )
      {
        v8.pid = 14;
        v8.fmtid = (GUID)PKEY_AppUserModel_HostEnvironment;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                    (__int64)a2,
                    (__int128 *)&v8,
                    &v9) < 0
          || v9 != 1 )
        {
          v4 = *(_QWORD *)a2;
          LOWORD(v10) = 19;
          LODWORD(v11) = 1;
          v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned __int16 **))(*(_QWORD *)v4 + 48LL))(
                 v4,
                 &PKEY_AppUserModel_HostEnvironment,
                 &v10);
        }
      }
      if ( v3 >= 0 )
      {
        v10 = 0LL;
        v11 = 0LL;
        v12 = 0LL;
        v8 = PKEY_ItemNameDisplay;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
        v11 = -1LL;
        v12 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, (__int128 *)&v8, &v10) < 0 )
        {
          v8.pid = 11;
          v8.fmtid = (GUID)PKEY_Tile_LongDisplayName;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
          v11 = -1LL;
          v12 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, (__int128 *)&v8, &v10) >= 0 )
          {
            v5 = *(_QWORD *)a2;
            LOWORD(v8.fmtid.Data1) = 31;
            *(_QWORD *)v8.fmtid.Data4 = v10;
            v3 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPERTYKEY *))(*(_QWORD *)v5 + 48LL))(
                   v5,
                   &PKEY_ItemNameDisplay,
                   &v8);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      }
      v8.pid = 14;
      v8.fmtid = (GUID)PKEY_Tile_Flags;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>((__int64)a2, (__int128 *)&v8, &v9) < 0 )
      {
        v6 = *(_QWORD *)a2;
        LODWORD(v11) = 0;
        LOWORD(v10) = 19;
        v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned __int16 **))(*(_QWORD *)v6 + 48LL))(
               v6,
               &PKEY_Tile_Flags,
               &v10);
      }
      if ( v3 >= 0 && CompareStringOrdinal(lpString1, -1, L"Microsoft.Windows.Desktop", -1, 1) == 2 )
        v3 = -2146958844;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v3;
}
