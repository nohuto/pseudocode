/*
 * XREFs of ?OnEntryRemoved@FlowUIBase@@QEAAJAEBU_GUID@@@Z @ 0x180407DB0
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___::DoInvoke @ 0x1804073D0 (CSafeElementProxy--InvokeHelper__lambda_4e239b8c8083f506d797fbe2a4d5eb3c___--DoInvoke.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801DCB74 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x1803EEDA4 (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 *     ??$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z @ 0x180406350 (--$element_cast@VPreviousShareLink@@@@YAPEAVPreviousShareLink@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z @ 0x1804063A0 (--$element_cast@VProgressTile@@@@YAPEAVProgressTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z @ 0x1804091E4 (-TriggerCollapse@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@0PEAK@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z @ 0x1804094BC (-_FindRunningShareTile@FlowUIBase@@IEAAPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAV23@@Z.c)
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x180409790 (-_OnEntryCountChanged@FlowUIBase@@IEAAJXZ.c)
 *     WPP_SF_s @ 0x180409DBC (WPP_SF_s_ea_180409DBC.c)
 *     ?SetTextToDone@ProgressTile@@QEAAJXZ @ 0x18040B55C (-SetTextToDone@ProgressTile@@QEAAJXZ.c)
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x18040B7C0 (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 */

__int64 __fastcall FlowUIBase::OnEntryRemoved(FlowUIBase *this, const _GUID *guidId)
{
  const char *v4; // rax
  const _GUID *v5; // r8
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rbx
  char *v10; // rcx
  DirectUI::Element *RunningShareTile; // rax
  ProgressTile *v12; // rax
  ProgressTile *v13; // rdi
  const struct tagSIZE *Extent; // rbx
  DirectUI::Element *v15; // rbx
  DirectUI::Element *peSibling; // [rsp+40h] [rbp+8h] BYREF
  DirectUI::DuiPVLTrigger trigger; // [rsp+50h] [rbp+18h] BYREF
  CValuePtr spvTileExtent; // [rsp+58h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v4 = GuidRepA(guidId);
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xFu, v5, v4);
  }
  if ( this->_uxSurface == SUS_SHARE )
  {
    v6 = StrToID(L"ePreviousShareLink");
    Descendent = DirectUI::Element::FindDescendent(this, v6);
    v8 = element_cast<PreviousShareLink>(Descendent);
    v9 = v8;
    v10 = (char *)v8[1]._pvSpecBackground - *(_QWORD *)&guidId->Data1;
    if ( !v10 )
      v10 = (char *)v8[1]._pDuiAccessible - *(_QWORD *)guidId->Data4;
    if ( !v10 )
    {
      DirectUI::Element::SetLayoutPos(v8, -3);
      DirectUI::Element::SetVisible(v9, 0);
      goto LABEL_22;
    }
  }
  peSibling = 0LL;
  RunningShareTile = FlowUIBase::_FindRunningShareTile(this, guidId, &peSibling);
  v12 = element_cast<ProgressTile>(RunningShareTile);
  v13 = v12;
  if ( !v12 )
    goto LABEL_22;
  --this->_cRunningShares;
  if ( v12->_fHasErrored )
    --this->_cRunningShareErrors;
  if ( !this->_cRunningShares )
    goto LABEL_21;
  if ( !v12->_fHasErrored )
  {
    if ( ProgressTile::SetTextToDone(v12) >= 0 && ProgressTile::StartDelayedAction(v13) >= 0 )
      goto LABEL_22;
LABEL_21:
    DirectUI::Element::Destroy(v13, 1);
    goto LABEL_22;
  }
  spvTileExtent._pv = 0LL;
  Extent = DirectUI::Element::GetExtent(v12, &spvTileExtent._pv);
  DirectUI::Element::SetWidth(v13, Extent->cx);
  DirectUI::Element::SetHeight(v13, Extent->cy);
  v15 = peSibling;
  trigger.m_pde = 0LL;
  if ( DirectUI::DuiPVLTrigger::TriggerCollapse(&trigger, peSibling, v13, &this->_dwCollapseCookie) < 0 )
  {
    DirectUI::Element::Destroy(v13, 1);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Share_RunningShareEntry_Collapse);
  }
  v15->SetKeyFocus(v15);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&trigger);
  CValuePtr::Release(&spvTileExtent);
LABEL_22:
  FlowUIBase::_OnEntryCountChanged(this);
  return 0LL;
}
