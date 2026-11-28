/*
 * XREFs of ?_RegisterKeyboardRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x18000AB6C
 * Callers:
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x18000AD30 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 * Callees:
 *     ?_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z @ 0x18000ABB0 (-_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z.c)
 */

void __fastcall CRawInputProvider::_RegisterKeyboardRawInput(CRawInputProvider *this, bool fRegister)
{
  if ( this->_fReceivingKeyboardRawInput != fRegister )
  {
    if ( CRawInputProvider::_RegisterForUsage(this, 1u, 6u, 0, fRegister) )
      this->_fReceivingKeyboardRawInput = fRegister;
  }
}
