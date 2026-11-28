/*
 * XREFs of ?Release@CPublishedMessage@@UEAAKXZ @ 0x180491E70
 * Callers:
 *     ?Release@CPublishedMessage@@W7EAAKXZ @ 0x1801BEC10 (-Release@CPublishedMessage@@W7EAAKXZ.c)
 *     ?Release@CPublishedMessage@@WBA@EAAKXZ @ 0x1801BEC20 (-Release@CPublishedMessage@@WBA@EAAKXZ.c)
 *     ?Release@CPublishedMessage@@WBI@EAAKXZ @ 0x1801BEC30 (-Release@CPublishedMessage@@WBI@EAAKXZ.c)
 *     CPublishedMessage_CreateInstance @ 0x180496378 (CPublishedMessage_CreateInstance.c)
 * Callees:
 *     ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x18048F834 (--_ECPublishedMessage@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CPublishedMessage::Release(CPublishedMessage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v1 && this )
    CPublishedMessage::`vector deleting destructor'(this, 1);
  return v1;
}
