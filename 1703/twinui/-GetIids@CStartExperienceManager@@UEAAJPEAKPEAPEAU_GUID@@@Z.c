/*
 * XREFs of ?GetIids@CStartExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802600E0
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIStartExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UITDLCrashCallback@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIStartSizingFrameCallback@@U?$InterfaceList@UIDWMStoryboardListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WDI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012FD10 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIStartExperience.c)
 *     ?GetIids@CStartExperienceManager@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012FD20 (-GetIids@CStartExperienceManager@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CStartExperienceManager::GetIids(
        CStartExperienceManager *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
           this,
           iidCount,
           iids);
}
