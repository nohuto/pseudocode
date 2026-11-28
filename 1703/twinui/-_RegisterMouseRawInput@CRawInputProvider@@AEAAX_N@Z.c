/*
 * XREFs of ?_RegisterMouseRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x18000AB28
 * Callers:
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x18000AD30 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 * Callees:
 *     ?_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z @ 0x18000ABB0 (-_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z.c)
 */

void __fastcall CRawInputProvider::_RegisterMouseRawInput(CRawInputProvider *this, bool fRegister)
{
  if ( this->_fReceivingMouseRawInput != fRegister )
  {
    if ( CRawInputProvider::_RegisterForUsage(this, 1u, 2u, 0, fRegister) )
      this->_fReceivingMouseRawInput = fRegister;
  }
}
