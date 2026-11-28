/*
 * XREFs of ?AddRef@CPublishedItem@@UEAAKXZ @ 0x180179EB0
 * Callers:
 *     ?AddRef@CPublishedItem@@W7EAAKXZ @ 0x180175930 (-AddRef@CPublishedItem@@W7EAAKXZ.c)
 *     ?AddRef@COperationStatusTile@@WCI@EAAKXZ @ 0x180175940 (-AddRef@COperationStatusTile@@WCI@EAAKXZ.c)
 *     ?AddRef@CShellExecute@@WDA@EAAKXZ @ 0x180175950 (-AddRef@CShellExecute@@WDA@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WDI@EAAKXZ @ 0x180175960 (-AddRef@CPublishedItem@@WDI@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WBA@EAAKXZ @ 0x180179EC0 (-AddRef@CPublishedItem@@WBA@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WBI@EAAKXZ @ 0x18017B050 (-AddRef@CPublishedItem@@WBI@EAAKXZ.c)
 *     ?AddRef@CShellExecute@@WCA@EAAKXZ @ 0x18017B060 (-AddRef@CShellExecute@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItem::AddRef(CPublishedItem *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 16);
}
