/*
 * XREFs of ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x18038FF4C
 * Callers:
 *     ?DoesApplicationIdMatch@CApplicationTileInformation@@UEAAJPEBG@Z @ 0x18038E550 (-DoesApplicationIdMatch@CApplicationTileInformation@@UEAAJPEBG@Z.c)
 *     ?GetApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x18038E5F0 (-GetApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z.c)
 *     ?GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z @ 0x18038E940 (-GetPackageRelativeApplicationId@CApplicationTileInformation@@UEAAJPEAPEAG@Z.c)
 *     ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ @ 0x18038F820 (-VerifyInformation@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180390938 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BD8E8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 */

__int64 __fastcall CApplicationTileInformation::_EnsureAppUserModelId(CApplicationTileInformation *this)
{
  _QWORD *v1; // rdi
  __int64 result; // rax
  char *v3; // rbx
  PROPERTYKEY v4; // [rsp+20h] [rbp-28h] BYREF

  v1 = (_QWORD *)((char *)this + 80);
  result = 2147549183LL;
  if ( *((_QWORD *)this + 10) )
  {
    v3 = (char *)this + 56;
    if ( *((_QWORD *)this + 7) )
    {
      return 0LL;
    }
    else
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
  }
  return result;
}
