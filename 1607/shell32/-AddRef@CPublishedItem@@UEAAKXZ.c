/*
 * XREFs of ?AddRef@CPublishedItem@@UEAAKXZ @ 0x1801C0CC0
 * Callers:
 *     ?AddRef@CPublishedItem@@WBI@EAAKXZ @ 0x1801B2A80 (-AddRef@CPublishedItem@@WBI@EAAKXZ.c)
 *     ?AddRef@CShellExecute@@WCA@EAAKXZ @ 0x1801B2A90 (-AddRef@CShellExecute@@WCA@EAAKXZ.c)
 *     ?AddRef@COperationStatusTile@@WCI@EAAKXZ @ 0x1801B2AA0 (-AddRef@COperationStatusTile@@WCI@EAAKXZ.c)
 *     ?AddRef@CShellExecute@@WDA@EAAKXZ @ 0x1801B2AB0 (-AddRef@CShellExecute@@WDA@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WBA@EAAKXZ @ 0x1801BEA70 (-AddRef@CPublishedItem@@WBA@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WDI@EAAKXZ @ 0x1801BEA80 (-AddRef@CPublishedItem@@WDI@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@W7EAAKXZ @ 0x1801C10D0 (-AddRef@CPublishedItem@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItem::AddRef(CPublishedItem *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 16);
}
