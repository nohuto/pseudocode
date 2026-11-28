/*
 * XREFs of ?QueryInterface@CExpansionExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009B8E0
 * Callers:
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z @ 0x180044328 (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z.c)
 *     ?SubscribeToServices@ExpansionExperienceController@@UEAAJPEAUIServiceProvider@@@Z @ 0x18009B3F0 (-SubscribeToServices@ExpansionExperienceController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILightDismissNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180130910 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIExpansionExperienceManager@Experience@Shell@In.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIExpansionExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILightDismissNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180130920 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIExpansionExperienceManager@Experi_ea_180130920.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CExpansionExperienceManager::QueryInterface(
        CExpansionExperienceManager *this,
        const _GUID *riid,
        void **ppvObject)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IExpansionExperienceManager,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
           this,
           riid,
           ppvObject);
}
