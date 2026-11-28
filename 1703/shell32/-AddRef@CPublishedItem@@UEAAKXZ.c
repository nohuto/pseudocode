/*
 * XREFs of ?AddRef@CPublishedItem@@UEAAKXZ @ 0x1800D54E0
 * Callers:
 *     ?AddRef@CPublishedItem@@WBA@EAAKXZ @ 0x180112B00 (-AddRef@CPublishedItem@@WBA@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WBI@EAAKXZ @ 0x180112B10 (-AddRef@CPublishedItem@@WBI@EAAKXZ.c)
 *     ?AddRef@COperationStatusTile@@WCI@EAAKXZ @ 0x180112B20 (-AddRef@COperationStatusTile@@WCI@EAAKXZ.c)
 *     ?AddRef@CShellExecute@@WDA@EAAKXZ @ 0x180112B30 (-AddRef@CShellExecute@@WDA@EAAKXZ.c)
 *     ?AddRef@CShellExecute@@WCA@EAAKXZ @ 0x18011C190 (-AddRef@CShellExecute@@WCA@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WDI@EAAKXZ @ 0x18011C1A0 (-AddRef@CPublishedItem@@WDI@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@W7EAAKXZ @ 0x18011CA20 (-AddRef@CPublishedItem@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItem::AddRef(CPublishedItem *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 16);
}
