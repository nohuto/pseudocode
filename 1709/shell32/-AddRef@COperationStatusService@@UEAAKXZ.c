/*
 * XREFs of ?AddRef@COperationStatusService@@UEAAKXZ @ 0x1800D3040
 * Callers:
 *     ?AddRef@CBitBucketDropTarget@@WFA@EAAKXZ @ 0x180115090 (-AddRef@CBitBucketDropTarget@@WFA@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WDA@EAAKXZ @ 0x180116600 (-AddRef@CSharePointView@@WDA@EAAKXZ.c)
 *     ?AddRef@COperationStatusService@@W7EAAKXZ @ 0x1801168B0 (-AddRef@COperationStatusService@@W7EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WBA@EAAKXZ @ 0x1801168C0 (-AddRef@CSharePointView@@WBA@EAAKXZ.c)
 *     ?AddRef@COperationStatusService@@WBI@EAAKXZ @ 0x1801168D0 (-AddRef@COperationStatusService@@WBI@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WCI@EAAKXZ @ 0x18011C1C0 (-AddRef@CLayoutFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WDI@EAAKXZ @ 0x18011C1D0 (-AddRef@CLayoutFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WEA@EAAKXZ @ 0x18011C1E0 (-AddRef@CSharePointView@@WEA@EAAKXZ.c)
 *     ?AddRef@CLayoutFolder@@WEI@EAAKXZ @ 0x18011C1F0 (-AddRef@CLayoutFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CSharePointView@@WCA@EAAKXZ @ 0x18011D1A0 (-AddRef@CSharePointView@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusService::AddRef(COperationStatusService *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 22);
}
