/*
 * XREFs of ?SupportsSelection@CAssocHandlerInvoker@@UEAAJXZ @ 0x18028D8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckSelectionSupport@CAssocHandlerInvoker@@AEAAJXZ @ 0x18028DBE4 (-_CheckSelectionSupport@CAssocHandlerInvoker@@AEAAJXZ.c)
 */

__int64 __fastcall CAssocHandlerInvoker::SupportsSelection(CAssocHandlerInvoker *this)
{
  __int64 result; // rax

  result = CAssocHandlerInvoker::_CheckSelectionSupport((CAssocHandlerInvoker *)((char *)this - 16));
  if ( (int)result >= 0 )
    return *((_QWORD *)this + 2) == 0LL;
  return result;
}
