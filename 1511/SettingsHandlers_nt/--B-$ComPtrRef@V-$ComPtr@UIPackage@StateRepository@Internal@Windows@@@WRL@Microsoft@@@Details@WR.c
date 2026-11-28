/*
 * XREFs of ??B?$ComPtrRef@V?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAV?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@23@XZ @ 0x18004EA24
 * Callers:
 *     ?AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_ENERGY_ESTIMATE_SRU_COLUMNS@@H@Z @ 0x18004EF08 (-AddtoApps@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAGW4AppType@23@NW4_E.c)
 *     ?CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800521D0 (-CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackageInfo@23@@Z @ 0x18005B094 (-InsertPackage@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJPEAUIPackageInfo@2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>>::operator Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> *(
        __int64 **a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(*a1);
  return *a1;
}
