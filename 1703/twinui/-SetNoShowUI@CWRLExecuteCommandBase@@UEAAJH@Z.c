/*
 * XREFs of ?SetNoShowUI@CWRLExecuteCommandBase@@UEAAJH@Z @ 0x1800CEB00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWRLExecuteCommandBase::SetNoShowUI(CWRLExecuteCommandBase *this, int fNoShowUI)
{
  __int64 result; // rax

  this->_fNoShowUI = fNoShowUI;
  result = 0LL;
  this->_state |= 0x100u;
  return result;
}
