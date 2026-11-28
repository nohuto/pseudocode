/*
 * XREFs of ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x1802E2320
 * Callers:
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x1802E287C (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FBD18 (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1802E145C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 */

void __fastcall RaiseUiaPropertyChangedEvents(
        DirectUI::Element *pElement,
        const UiaChangedProperty *prgProperties,
        IRawElementProviderSimple *a3)
{
  HRESULT v5; // esi
  __int64 v6; // r14
  IRawElementProviderSimple *ptr; // rcx
  HRESULT v8; // eax
  PROPERTYID propertyID; // edx
  IRecordInfo *pRecInfo; // xmm1_8
  $CA3210F8C79437B5D3BCB10C00B4AEAF v11; // xmm0
  IRecordInfo *v12; // xmm1_8
  VARIANT newValue; // [rsp+20h] [rbp-40h] BYREF
  VARIANT oldValue; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> spProvider; // [rsp+90h] [rbp+30h] BYREF

  spProvider.ptr_ = a3;
  if ( DirectUI::EventManager::FWantAnyEvent(pElement)
    && DirectUI::Element::GetAccessible(pElement)
    && DirectUI::Element::GetVisible(pElement) )
  {
    v5 = 0;
    spProvider.ptr_ = 0LL;
    v6 = 0LL;
    do
    {
      if ( v5 < 0 )
        break;
      if ( DirectUI::EventManager::WantPropertyEvent(prgProperties->propertyID) )
      {
        ptr = spProvider.ptr_;
        if ( !spProvider.ptr_ )
        {
          v8 = DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(pElement, &spProvider.ptr_);
          ptr = spProvider.ptr_;
          v5 = v8;
        }
        if ( v5 >= 0 )
        {
          propertyID = prgProperties->propertyID;
          pRecInfo = prgProperties->varNew.pRecInfo;
          newValue.0 = prgProperties->varNew.0;
          v11 = prgProperties->varOld.0;
          newValue.pRecInfo = pRecInfo;
          v12 = prgProperties->varOld.pRecInfo;
          oldValue.0 = v11;
          oldValue.pRecInfo = v12;
          v5 = UiaRaiseAutomationPropertyChangedEvent(ptr, propertyID, &oldValue, &newValue);
        }
      }
      ++v6;
      ++prgProperties;
    }
    while ( !v6 );
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&spProvider);
  }
}
