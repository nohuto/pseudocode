/*
 * XREFs of ?AddRef@COperationStatusService@@UEAAKXZ @ 0x180179B40
 * Callers:
 *     ?AddRef@COperationStatusService@@W7EAAKXZ @ 0x180178EA0 (-AddRef@COperationStatusService@@W7EAAKXZ.c)
 *     ?AddRef@CBitBucketDropTarget@@WFA@EAAKXZ @ 0x180178EB0 (-AddRef@CBitBucketDropTarget@@WFA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WCI@EAAKXZ @ 0x180179B50 (-AddRef@CLayoutFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WDA@EAAKXZ @ 0x180179B60 (-AddRef@CSharePointView@@WDA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WDI@EAAKXZ @ 0x180179B70 (-AddRef@CLayoutFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@COperationStatusService@@WBI@EAAKXZ @ 0x18017B040 (-AddRef@COperationStatusService@@WBI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WBA@EAAKXZ @ 0x180180BE0 (-AddRef@CSharePointView@@WBA@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WEA@EAAKXZ @ 0x180180BF0 (-AddRef@CSharePointView@@WEA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WEI@EAAKXZ @ 0x180180C00 (-AddRef@CLayoutFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WCA@EAAKXZ @ 0x1801821A0 (-AddRef@CSharePointView@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusService::AddRef(COperationStatusService *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 22);
}
