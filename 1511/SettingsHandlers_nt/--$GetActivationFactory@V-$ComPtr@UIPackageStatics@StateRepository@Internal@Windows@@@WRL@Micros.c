/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004BB48
 * Callers:
 *     ?GetSateRepositoryPackageStatics@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180058390 (-GetSateRepositoryPackageStatics@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QE.c)
 *     ?GetSateRepositoryPackageStatics@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180058528 (-GetSateRepositoryPackageStatics@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_866d8ab1_f714_4bb9_bf47_068f4c8ea4dd, a2);
}
