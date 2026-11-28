/*
 * XREFs of ?SetPosition@CWRLExecuteCommandBase@@UEAAJUtagPOINT@@@Z @ 0x1800CEB10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWRLExecuteCommandBase::SetPosition(CWRLExecuteCommandBase *this, tagPOINT pt)
{
  __int64 result; // rax

  this->_ptPosition = pt;
  result = 0LL;
  this->_state |= 8u;
  return result;
}
