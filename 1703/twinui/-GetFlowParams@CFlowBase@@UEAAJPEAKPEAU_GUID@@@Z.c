/*
 * XREFs of ?GetFlowParams@CFlowBase@@UEAAJPEAKPEAU_GUID@@@Z @ 0x1800CF4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFlowBase::GetFlowParams(CFlowBase *this, unsigned int *dwFlags, _GUID *guidID)
{
  __int64 result; // rax

  *dwFlags = this->_dwFlags;
  result = 0LL;
  *guidID = this->_guidID;
  return result;
}
