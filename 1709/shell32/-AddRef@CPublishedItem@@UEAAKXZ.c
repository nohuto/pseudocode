/*
 * XREFs of ?AddRef@CPublishedItem@@UEAAKXZ @ 0x1800D3200
 * Callers:
 *     ?AddRef@CPublishedItem@@W7EAAKXZ @ 0x1801131A0 (-AddRef@CPublishedItem@@W7EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WBA@EAAKXZ @ 0x1801131B0 (-AddRef@CPublishedItem@@WBA@EAAKXZ.c)
 *     ?AddRef@CShellExecute@@WDA@EAAKXZ @ 0x1801131C0 (-AddRef@CShellExecute@@WDA@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WDI@EAAKXZ @ 0x1801131D0 (-AddRef@CPublishedItem@@WDI@EAAKXZ.c)
 *     ?AddRef@CShellExecute@@WCA@EAAKXZ @ 0x1801168E0 (-AddRef@CShellExecute@@WCA@EAAKXZ.c)
 *     ?AddRef@COperationStatusTile@@WCI@EAAKXZ @ 0x1801168F0 (-AddRef@COperationStatusTile@@WCI@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WBI@EAAKXZ @ 0x18011C9D0 (-AddRef@CPublishedItem@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItem::AddRef(CPublishedItem *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 16);
}
