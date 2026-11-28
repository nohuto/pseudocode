/*
 * XREFs of ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x1802E287C
 * Callers:
 *     ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ @ 0x1802E19B0 (-CancelRearrange@CRearrangeBehavior@@MEAAXXZ.c)
 *     ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802E1AB0 (-CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802E2580 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FBD18 (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1802E145C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 *     ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x1802E2320 (-RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z.c)
 */

void __fastcall CRearrangeBehavior::_RaiseUiaDragEvents(CRearrangeBehavior *this, EVENTID id)
{
  IRawElementProviderSimple *v4; // r8
  bool fIsActivelyRearranging; // al
  DirectUI::Element *pAttachedElement; // rcx
  UiaChangedProperty changedProperty; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> spProvider; // [rsp+70h] [rbp+10h] BYREF

  if ( this->_fUiaDragEventsEnabled )
  {
    memset_0(&changedProperty, 0, sizeof(changedProperty));
    fIsActivelyRearranging = this->_fIsActivelyRearranging;
    changedProperty.propertyID = 30138;
    changedProperty.varOld.vt = 11;
    changedProperty.varOld.iVal = -1;
    if ( fIsActivelyRearranging )
      changedProperty.varOld.iVal = 0;
    changedProperty.varNew.vt = 11;
    changedProperty.varNew.iVal = -1;
    if ( !fIsActivelyRearranging )
      changedProperty.varNew.iVal = 0;
    RaiseUiaPropertyChangedEvents(this->_pAttachedElement, &changedProperty, v4);
    pAttachedElement = this->_pAttachedElement;
    spProvider.ptr_ = 0LL;
    if ( DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(pAttachedElement, &spProvider.ptr_) >= 0 )
      UiaRaiseAutomationEvent(spProvider.ptr_, id);
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&spProvider);
  }
}
