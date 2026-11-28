/*
 * XREFs of ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1802B4B88
 * Callers:
 *     ?RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z @ 0x1802B5A50 (-RaiseUiaPropertyChangedEvents@@YAXPEAVElement@DirectUI@@PEBUUiaChangedProperty@@_K@Z.c)
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x1802B5F9C (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 *     ?OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802C0D30 (-OnEvent@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?DUI_UiaRaiseAutomationEvent@@YAJPEAVElement@DirectUI@@H@Z @ 0x18048ECC0 (-DUI_UiaRaiseAutomationEvent@@YAJPEAVElement@DirectUI@@H@Z.c)
 * Callees:
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAVInvokeHelper@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1802B4BC8 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEA_ea_1802B4BC8.c)
 */

HRESULT __fastcall DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(
        DirectUI::Element *pe,
        IRawElementProviderSimple **ppprv)
{
  HRESULT result; // eax
  DirectUI::InvokeHelper *pih; // [rsp+40h] [rbp+18h] BYREF

  pih = 0LL;
  result = DirectUI::InvokeManager::GetInvokeHelper(&pih);
  if ( result >= 0 )
    return DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(pe, pih, ppprv);
  return result;
}
