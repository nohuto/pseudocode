/*
 * XREFs of ?CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802BFEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x1802B51D0 (-CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?TriggerReposition@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@_NPEAK@Z @ 0x1802C02C4 (-TriggerReposition@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@UtagPOINT@@_NPEAK@Z.c)
 *     ?_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802C0750 (-_RestoreElementFromPlaceholder@CAppListTileRearrangeBehavior@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x18048DD08 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::CompleteRearrange(
        CAppListTileRearrangeBehavior *this,
        const Geometry::CPoint *ptContactInWindow,
        bool fInSemanticZoom)
{
  DirectUI::Element *pAttachedElement; // rsi
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *peReorderPlaceholder; // rcx
  DirectUI::Element *v9; // rdi
  tagPOINT Location; // rax
  bool v11; // r9
  unsigned int Index; // ebx
  unsigned int v13; // eax
  unsigned int *v14; // [rsp+20h] [rbp-28h]
  DirectUI::DuiPVLTrigger trigger; // [rsp+50h] [rbp+8h] BYREF

  pAttachedElement = this->_pAttachedElement;
  Parent = DirectUI::Element::GetParent(pAttachedElement);
  peReorderPlaceholder = this->_peReorderPlaceholder;
  trigger.m_pde = 0LL;
  v9 = Parent;
  Location = DUI_GetLocation(peReorderPlaceholder, DCS_RENDER);
  DirectUI::DuiPVLTrigger::TriggerReposition(&trigger, pAttachedElement, Location, v11, v14);
  Index = DirectUI::Element::GetIndex(this->_peReorderPlaceholder);
  v13 = DirectUI::Element::GetIndex(pAttachedElement);
  DirectUI::Element::ShiftChild(v9, v13, Index);
  CAppListTileRearrangeBehavior::_RestoreElementFromPlaceholder(this, pAttachedElement);
  DirectUI::Element::RemoveLocalValue(pAttachedElement, DirectUI::Element::BackgroundProp);
  CRearrangeBehavior::CompleteRearrange(this, ptContactInWindow, fInSemanticZoom);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&trigger);
}
