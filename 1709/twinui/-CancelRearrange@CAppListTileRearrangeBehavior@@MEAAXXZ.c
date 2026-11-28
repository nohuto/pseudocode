/*
 * XREFs of ?CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ @ 0x1802BFE30
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ @ 0x1802B50D0 (-CancelRearrange@CRearrangeBehavior@@MEAAXXZ.c)
 *     ?TriggerReposition@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@_NPEAK@Z @ 0x1802C02C4 (-TriggerReposition@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@_NPEAK@Z.c)
 *     ?_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802C0750 (-_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x18048DD08 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::CancelRearrange(CAppListTileRearrangeBehavior *this)
{
  DirectUI::Element *pAttachedElement; // rbx
  tagPOINT Location; // rax
  bool v4; // r9
  unsigned int *v5; // [rsp+20h] [rbp-18h]
  DirectUI::DuiPVLTrigger trigger; // [rsp+40h] [rbp+8h] BYREF

  pAttachedElement = this->_pAttachedElement;
  CAppListTileRearrangeBehavior::_RestoreElementFromPlaceholder(this, pAttachedElement);
  trigger.m_pde = 0LL;
  Location = DUI_GetLocation(pAttachedElement, DCS_RENDER);
  DirectUI::DuiPVLTrigger::TriggerReposition(&trigger, pAttachedElement, Location, v4, v5);
  DirectUI::Element::RemoveLocalValue(pAttachedElement, DirectUI::Element::BackgroundProp);
  CRearrangeBehavior::CancelRearrange(this);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
}
