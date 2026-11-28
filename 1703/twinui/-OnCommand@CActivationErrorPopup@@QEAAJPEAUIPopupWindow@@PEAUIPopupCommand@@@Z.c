/*
 * XREFs of ?OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x18019D410
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Close@CActivationErrorPopup@@AEAAXXZ @ 0x18019DC10 (-_Close@CActivationErrorPopup@@AEAAXXZ.c)
 */

__int64 __fastcall CActivationErrorPopup::OnCommand(
        CActivationErrorPopup *this,
        IPopupWindow *__formal,
        IPopupCommand *pCommand)
{
  int v4; // edi
  unsigned int resid; // [rsp+40h] [rbp+18h] BYREF

  v4 = pCommand->get_ID(pCommand, &resid);
  if ( v4 >= 0 )
  {
    if ( resid == 10617 )
      this->_dismissMethod = AEDM_CLOSE;
    else
      this->_dismissMethod = AEDM_SECONDARYBUTTON;
    CActivationErrorPopup::_Close(this);
  }
  return (unsigned int)v4;
}
