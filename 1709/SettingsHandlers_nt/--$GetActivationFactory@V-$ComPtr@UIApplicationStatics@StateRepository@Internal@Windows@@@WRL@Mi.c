/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801957B0
 * Callers:
 *     ?PopulateAppInfoFromStateRepository@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x18002A24C (-PopulateAppInfoFromStateRepository@CLockdownAppSetting@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 *     ?EnumerateApplications@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ @ 0x180195C4C (-EnumerateApplications@EnumerateModernAppsSingleton@PenSettings@SystemSettings@@AEAAJXZ.c)
 *     ?GetModernAppsList@RadialControllerSettings@SystemSettings@@YAJPEAPEAU?$IVectorView@PEAVApplication@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1801DDF28 (-GetModernAppsList@RadialControllerSettings@SystemSettings@@YAJPEAPEAU-$IVectorView@PEAVApplicat.c)
 *     ?GetLogoPath@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180220A20 (-GetLogoPath@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_3748acc0_bb39_41b4_9ec8_3254b13ea6e2, a2);
}
