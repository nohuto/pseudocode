/*
 * XREFs of ?AddRef@COperationStatusService@@UEAAKXZ @ 0x1801BDFB0
 * Callers:
 *     ?AddRef@CLayoutFolder@@WCI@EAAKXZ @ 0x1801B67F0 (-AddRef@CLayoutFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WDI@EAAKXZ @ 0x1801B6800 (-AddRef@CLayoutFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CBitBucketDropTarget@@WFA@EAAKXZ @ 0x1801B6810 (-AddRef@CBitBucketDropTarget@@WFA@EAAKXZ.c)
 *     ?AddRef@COperationStatusService@@W7EAAKXZ @ 0x1801B6B30 (-AddRef@COperationStatusService@@W7EAAKXZ.c)
 *     ?AddRef@COperationStatusService@@WBI@EAAKXZ @ 0x1801BDFC0 (-AddRef@COperationStatusService@@WBI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WCA@EAAKXZ @ 0x1801BDFD0 (-AddRef@CSharePointView@@WCA@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WEA@EAAKXZ @ 0x1801BDFE0 (-AddRef@CSharePointView@@WEA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WEI@EAAKXZ @ 0x1801BDFF0 (-AddRef@CLayoutFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WBA@EAAKXZ @ 0x1801BF580 (-AddRef@CSharePointView@@WBA@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WDA@EAAKXZ @ 0x1801BF590 (-AddRef@CSharePointView@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusService::AddRef(COperationStatusService *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 22);
}
