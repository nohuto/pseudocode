/*
 * XREFs of ?AddRef@CUndoManager@@UEAAKXZ @ 0x180178350
 * Callers:
 *     ?AddRef@CUndoManager@@W7EAAKXZ @ 0x180178360 (-AddRef@CUndoManager@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUndoManager::AddRef(CUndoManager *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 41);
}
