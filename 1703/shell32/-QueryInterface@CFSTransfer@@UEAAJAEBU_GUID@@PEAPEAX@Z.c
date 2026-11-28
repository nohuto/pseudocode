/*
 * XREFs of ?QueryInterface@CFSTransfer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C5530
 * Callers:
 *     ?QueryInterface@CFSTransfer@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B7C0 (-QueryInterface@CFSTransfer@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B7D0 (-QueryInterface@CFSTransfer@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B7E0 (-QueryInterface@CFSTransfer@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B7F0 (-QueryInterface@CFSTransfer@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B800 (-QueryInterface@CFSTransfer@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B810 (-QueryInterface@CFSTransfer@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSTransfer@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011B820 (-QueryInterface@CFSTransfer@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSTransfer::QueryInterface(CFSTransfer *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CFSTransfer::QueryInterface'::`2'::qit, a2, a3);
}
