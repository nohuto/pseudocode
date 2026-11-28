/*
 * XREFs of ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x1803FE244
 * Callers:
 *     ?Commit@CApplicationTileInformation@@UEAAJXZ @ 0x1803F9A50 (-Commit@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?DoesApplicationIdMatch@CApplicationTileInformation@@UEAAJPEBG@Z @ 0x1803FA1D0 (-DoesApplicationIdMatch@CApplicationTileInformation@@UEAAJPEBG@Z.c)
 *     ?GetApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x1803FA290 (-GetApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z.c)
 *     ?GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x1803FA670 (-GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z.c)
 *     ?Revert@CApplicationTileInformation@@UEAAJXZ @ 0x1803FBE80 (-Revert@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ @ 0x1803FD540 (-VerifyInformation@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180400D14 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

__int64 __fastcall CApplicationTileInformation::_EnsureAppUserModelId(CApplicationTileInformation *this)
{
  _QWORD *v1; // rdi
  __int64 result; // rax
  char *v3; // rbx
  PROPERTYKEY v4; // [rsp+20h] [rbp-28h] BYREF

  v1 = (_QWORD *)((char *)this + 80);
  result = 0LL;
  if ( !*((_QWORD *)this + 10) )
    return 2147549183LL;
  v3 = (char *)this + 56;
  if ( !*((_QWORD *)this + 7) )
  {
    v4 = PKEY_AppUserModel_ID;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 56);
    *((_QWORD *)v3 + 1) = -1LL;
    *((_QWORD *)v3 + 2) = -1LL;
    return CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
             v1,
             (__int128 *)&v4,
             (unsigned __int16 **)v3);
  }
  return result;
}
