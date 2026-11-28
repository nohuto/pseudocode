/*
 * XREFs of ?GetAppProgIdForProtocol@ImmersiveAssociationHelpers@@YAJPEBG0PEAPEAG@Z @ 0x1804B0C20
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801913C0 (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x180195430 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 *     _lambda_4a52b3db69be5130a770936f7c7cae71_::operator() @ 0x18029343C (_lambda_4a52b3db69be5130a770936f7c7cae71_--operator().c)
 *     ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1804B0EFC (-GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERE.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x1800304A0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x1800818B0 (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F972C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1801CD5F4 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x1804C66BC (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall ImmersiveAssociationHelpers::GetAppProgIdForProtocol(
        const wchar_t *pszAppUserModelId,
        const wchar_t *pszProtocol,
        wchar_t **ppszProgId)
{
  int SinglePackageFullNameFromPackageFamilyName; // ebx
  LSTATUS v7; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+30h] [rbp-21h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageRelativeApplicationId; // [rsp+48h] [rbp-9h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFamilyName; // [rsp+60h] [rbp+Fh] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszRegKey; // [rsp+78h] [rbp+27h] BYREF
  __int64 v13; // [rsp+90h] [rbp+3Fh]
  CAutoHandle<HKEY__ *> shKey; // [rsp+C8h] [rbp+77h] BYREF

  *ppszProgId = 0LL;
  spszRegKey._pszStringData = 0LL;
  spszPackageRelativeApplicationId._cchStringData = 0LL;
  spszPackageRelativeApplicationId._cchStringDataCapacity = 0LL;
  memset(&spszPackageFamilyName, 0, sizeof(spszPackageFamilyName));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPackageRelativeApplicationId._cchStringData);
  spszPackageRelativeApplicationId._cchStringDataCapacity = -1LL;
  spszPackageFamilyName._pszStringData = (wchar_t *)-1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPackageFamilyName._cchStringData);
  spszPackageFamilyName._cchStringDataCapacity = -1LL;
  spszRegKey._pszStringData = (wchar_t *)-1LL;
  SinglePackageFullNameFromPackageFamilyName = ParseAppUserModelId(
                                                 pszAppUserModelId,
                                                 (wchar_t **)&spszPackageFamilyName._cchStringData,
                                                 (wchar_t **)&spszPackageRelativeApplicationId._cchStringData);
  if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
  {
    spszPackageFullName._cchStringData = 0LL;
    spszPackageFullName._cchStringDataCapacity = 0LL;
    spszPackageRelativeApplicationId._pszStringData = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPackageFullName._cchStringData);
    spszPackageFullName._cchStringDataCapacity = -1LL;
    spszPackageRelativeApplicationId._pszStringData = (wchar_t *)-1LL;
    SinglePackageFullNameFromPackageFamilyName = CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                                                   (const wchar_t *)spszPackageFamilyName._cchStringData,
                                                   (wchar_t **)&spszPackageFullName._cchStringData);
    if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
    {
      spszRegKey._cchStringData = 0LL;
      spszRegKey._cchStringDataCapacity = 0LL;
      v13 = 0LL;
      SinglePackageFullNameFromPackageFamilyName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                     (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszRegKey._cchStringData,
                                                     c_szUrlAssociationRegKey,
                                                     spszPackageFullName._cchStringData,
                                                     spszPackageRelativeApplicationId._cchStringData);
      if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
      {
        Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&shKey);
        v7 = RegOpenKeyExW(HKEY_CLASSES_ROOT, (LPCWSTR)spszRegKey._cchStringData, 0, 0x20019u, &shKey._obj);
        SinglePackageFullNameFromPackageFamilyName = v7;
        if ( v7 > 0 )
          SinglePackageFullNameFromPackageFamilyName = (unsigned __int16)v7 | 0x80070000;
        if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
          SinglePackageFullNameFromPackageFamilyName = SHRegAllocData(
                                                         shKey._obj,
                                                         0LL,
                                                         pszProtocol,
                                                         2u,
                                                         (void **)ppszProgId);
        CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&shKey);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszRegKey._cchStringData);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPackageFullName._cchStringData);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPackageRelativeApplicationId._cchStringData);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPackageFamilyName._cchStringData);
  return (unsigned int)SinglePackageFullNameFromPackageFamilyName;
}
