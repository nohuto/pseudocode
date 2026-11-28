/*
 * XREFs of ?SendRearrangeEvent@CRearrangeBehavior@@MEAAXPEAURearrangeEvent@@@Z @ 0x1802E2470
 * Callers:
 *     ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z @ 0x1802EC748 (-_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1801A5340 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

void __fastcall CRearrangeBehavior::SendRearrangeEvent(CRearrangeBehavior *this, RearrangeEvent *pRearrangeEvent)
{
  UID *v4; // rax

  v4 = (UID *)DirectUI::HAllocAndZero(0x68uLL);
  if ( v4 )
  {
    v4[1]._address = 0LL;
    v4[5]._address = 0LL;
    v4[1]._address = AsynchronousRearrangeEvent::AsynchronousRearrange._address;
    *(_OWORD *)&v4[4]._address = *(_OWORD *)&pRearrangeEvent->peTarget;
    *(_OWORD *)&v4[6]._address = *(_OWORD *)&pRearrangeEvent->fHandled;
    *(_OWORD *)&v4[8]._address = *(_OWORD *)&pRearrangeEvent->ptRearrangeLocation.x;
    *(_OWORD *)&v4[10]._address = *(_OWORD *)&pRearrangeEvent->fInSemanticZoom;
    v4[12]._address = *(const unsigned __int8 **)&pRearrangeEvent->action;
    DirectUI::Element::_PostEvent(this->_pAttachedElement, (struct DirectUI::Event *)v4, 33784);
  }
}
