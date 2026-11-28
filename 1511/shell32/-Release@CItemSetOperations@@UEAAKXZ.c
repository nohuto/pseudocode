/*
 * XREFs of ?Release@CItemSetOperations@@UEAAKXZ @ 0x1803C4EE0
 * Callers:
 *     ?Release@CItemSetOperations@@WBA@EAAKXZ @ 0x18017DB40 (-Release@CItemSetOperations@@WBA@EAAKXZ.c)
 *     ?Release@CItemSetOperations@@WBI@EAAKXZ @ 0x18017DB50 (-Release@CItemSetOperations@@WBI@EAAKXZ.c)
 *     ?Release@CItemSetOperations@@WCA@EAAKXZ @ 0x18017DB60 (-Release@CItemSetOperations@@WCA@EAAKXZ.c)
 *     CItemSetOperations_CreateInstance @ 0x1803C5350 (CItemSetOperations_CreateInstance.c)
 * Callees:
 *     ??_ECItemSetOperations@@EEAAPEAXI@Z @ 0x1803C4DB0 (--_ECItemSetOperations@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CItemSetOperations::Release(CItemSetOperations *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CItemSetOperations::`vector deleting destructor'(this, 1);
  return v1;
}
