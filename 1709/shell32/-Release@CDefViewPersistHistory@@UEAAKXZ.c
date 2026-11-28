/*
 * XREFs of ?Release@CDefViewPersistHistory@@UEAAKXZ @ 0x1800D2760
 * Callers:
 *     ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z @ 0x1800537C4 (-_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z.c)
 *     ?Release@CDefViewPersistHistory@@W7EAAKXZ @ 0x1801162D0 (-Release@CDefViewPersistHistory@@W7EAAKXZ.c)
 *     ?Release@CDefViewPersistHistory@@WBI@EAAKXZ @ 0x1801162E0 (-Release@CDefViewPersistHistory@@WBI@EAAKXZ.c)
 *     CDefViewPersistHistory_CreateInstance @ 0x18028E950 (CDefViewPersistHistory_CreateInstance.c)
 * Callees:
 *     ??_ECDefViewPersistHistory@@UEAAPEAXI@Z @ 0x1800D270C (--_ECDefViewPersistHistory@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CDefViewPersistHistory::Release(CDefViewPersistHistory *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CDefViewPersistHistory::`vector deleting destructor'(this, 1);
  return v1;
}
