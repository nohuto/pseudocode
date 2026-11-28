/*
 * XREFs of ?OnEvent@AccountActionsUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803E71E0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180197918 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z @ 0x1803E78A4 (-_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z.c)
 */

void __fastcall AccountActionsUI::OnEvent(AccountActionsUI *this, DirectUI::Event *pEvent)
{
  DirectUI::Element *peTarget; // rax
  ACCOUNT_ACTION v5; // edx
  UID *(__fastcall *rhs)(UID *); // [rsp+38h] [rbp+10h] BYREF

  if ( pEvent->nStage != 2 )
    goto LABEL_18;
  rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchButton::Click;
  if ( operator==(&pEvent->uidType, &rhs) )
  {
    peTarget = pEvent->peTarget;
    if ( pEvent->peTarget == this->_peReconnectButton )
    {
      v5 = ACA_RECONNECT;
LABEL_13:
      AccountActionsUI::_PerformAction(this, v5);
      pEvent->fHandled = 1;
      goto LABEL_14;
    }
    if ( peTarget == this->_peViewButton )
    {
      v5 = ACA_VIEW;
      goto LABEL_13;
    }
    if ( peTarget == this->_peManageButton )
    {
      v5 = ACA_MANAGE;
      goto LABEL_13;
    }
    if ( peTarget == this->_peRemoveButton )
    {
      v5 = ACA_REMOVE;
      goto LABEL_13;
    }
    if ( peTarget == this->_peMoreButton )
    {
      v5 = ACA_MORE;
      goto LABEL_13;
    }
  }
LABEL_14:
  rhs = (UID *(__fastcall *)(UID *))DirectUI::Element::KeyboardNavigate;
  if ( operator==(&pEvent->uidType, &rhs)
    && LODWORD(pEvent[1].peTarget) == 12
    && pEvent->peTarget == this->_peFirstActionButton )
  {
    pEvent->fHandled = 1;
  }
LABEL_18:
  if ( !pEvent->fHandled )
    DirectUI::Element::OnEvent(this, pEvent);
}
