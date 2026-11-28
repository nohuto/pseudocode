/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801AD9A0
 * Callers:
 *     ?DoGenericAsyncWork@CFlightingAccountList@DataModel@SystemSettings@@UEAAXXZ @ 0x1801AE620 (-DoGenericAsyncWork@CFlightingAccountList@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?_EnsureTokenBrokerInternalStatics@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801F7B88 (-_EnsureTokenBrokerInternalStatics@CUserManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x18025B380 (-GetCurrentUserConnectedState@@YAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_07650a66_66ea_489d_aa90_0dabc75f3567, a2);
}
