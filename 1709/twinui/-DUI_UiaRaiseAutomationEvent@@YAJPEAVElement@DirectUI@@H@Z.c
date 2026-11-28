/*
 * XREFs of ?DUI_UiaRaiseAutomationEvent@@YAJPEAVElement@DirectUI@@H@Z @ 0x18048ECC0
 * Callers:
 *     ?RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ @ 0x180464340 (-RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E6D54 (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1802B4B88 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 */

__int64 __fastcall DUI_UiaRaiseAutomationEvent(DirectUI::Element *pe, int a2)
{
  HRESULT v3; // ebx
  enum DirectUI::Schema::Event v4; // eax
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> spreps; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( DirectUI::EventManager::FWantAnyEvent(pe) )
  {
    v4 = DirectUI::Schema::EventFromEventId(20000);
    if ( DirectUI::EventManager::WantEvent(v4)
      && DirectUI::Element::GetAccessible(pe)
      && DirectUI::Element::GetVisible(pe) )
    {
      spreps.ptr_ = 0LL;
      v3 = DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(pe, &spreps.ptr_);
      if ( v3 >= 0 )
        v3 = UiaRaiseAutomationEvent(spreps.ptr_, 20000);
      Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&spreps);
    }
  }
  return (unsigned int)v3;
}
