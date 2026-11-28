/*
 * XREFs of ?QueryInterface@CTestExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009A580
 * Callers:
 *     ?QueryInterface@CTestExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012FC30 (-QueryInterface@CTestExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTestExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012FC40 (-QueryInterface@CTestExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITestExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012FC50 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITestExperienceManager@Experience@Shell@Interna.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTestExperienceManager::QueryInterface(
        CTestExperienceManager *this,
        const _GUID *riid,
        void **ppvObject)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ITestExperienceManager,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
           this,
           riid,
           ppvObject);
}
