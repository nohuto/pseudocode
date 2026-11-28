/*
 * XREFs of ?QueryInterface@CNetworkExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180268DE0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UINetworkFlyoutExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180130320 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UINetworkFlyoutExperienceManager@Experience@Shel.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UINetworkFlyoutExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180130330 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UINetworkFlyoutExperienceManager@Ex_ea_180130330.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CNetworkExperienceManager::QueryInterface(
        CNetworkExperienceManager *this,
        const _GUID *riid,
        void **ppvObject)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::INetworkFlyoutExperienceManager,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
           this,
           riid,
           ppvObject);
}
