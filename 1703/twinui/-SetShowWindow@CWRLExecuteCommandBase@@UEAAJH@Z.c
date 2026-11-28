/*
 * XREFs of ?SetShowWindow@CWRLExecuteCommandBase@@UEAAJH@Z @ 0x1800CEAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWRLExecuteCommandBase::SetShowWindow(CWRLExecuteCommandBase *this, int nShow)
{
  __int64 result; // rax

  this->_nShow = nShow;
  result = 0LL;
  this->_state |= 0x10u;
  return result;
}
