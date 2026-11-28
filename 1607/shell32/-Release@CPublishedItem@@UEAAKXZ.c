/*
 * XREFs of ?Release@CPublishedItem@@UEAAKXZ @ 0x180491E40
 * Callers:
 *     ?Release@CPublishedItem@@W7EAAKXZ @ 0x1801BEBC0 (-Release@CPublishedItem@@W7EAAKXZ.c)
 *     ?Release@CPublishedItem@@WBA@EAAKXZ @ 0x1801BEBD0 (-Release@CPublishedItem@@WBA@EAAKXZ.c)
 *     ?Release@CPublishedItem@@WBI@EAAKXZ @ 0x1801BEBE0 (-Release@CPublishedItem@@WBI@EAAKXZ.c)
 *     ?Release@CPublishedItem@@WCA@EAAKXZ @ 0x1801BEBF0 (-Release@CPublishedItem@@WCA@EAAKXZ.c)
 *     ?Release@CPublishedItem@@WDI@EAAKXZ @ 0x1801BEC00 (-Release@CPublishedItem@@WDI@EAAKXZ.c)
 *     CPublishedItem_CreateInstance @ 0x180496290 (CPublishedItem_CreateInstance.c)
 * Callees:
 *     ??_ECPublishedItem@@EEAAPEAXI@Z @ 0x18048F7FC (--_ECPublishedItem@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CPublishedItem::Release(CPublishedItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
    CPublishedItem::`vector deleting destructor'(this, 1);
  return v1;
}
