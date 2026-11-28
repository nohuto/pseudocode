/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801B2F9C
 * Callers:
 *     ?GetMSAProvider@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAUIWebAccountProvider@Credentials@Security@Windows@@@Z @ 0x1801B5BA0 (-GetMSAProvider@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJPEAPEAUIWebAccountPro.c)
 *     ?TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z @ 0x1801B7D70 (-TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z.c)
 *     ?AddNewAccount@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJXZ @ 0x1801BC320 (-AddNewAccount@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJXZ.c)
 *     ?AddProviderCommand@CFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@AEAAJPEAUIAccountsSettingsPaneCommandsRequestedEventArgs@ApplicationSettings@UI@Windows@@@Z @ 0x1801BC874 (-AddProviderCommand@CFlightingAccountCommandsRequestedHandler@DataModel@SystemSettings@@AEAAJPEA.c)
 *     ?isMSAConnected@@YAJPEA_N@Z @ 0x180206890 (-isMSAConnected@@YAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Security::Authentication::Web::Core::IWebAuthenticationCoreManagerStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_6aca7c92_a581_4479_9c10_752eff44fd34, a2);
}
