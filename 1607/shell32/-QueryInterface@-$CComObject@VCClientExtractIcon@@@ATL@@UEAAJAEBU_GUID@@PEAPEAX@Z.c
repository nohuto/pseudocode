/*
 * XREFs of ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D7450
 * Callers:
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9A10 (-QueryInterface@-$CComObject@VCClientExtractIcon@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9A20 (-QueryInterface@-$CComObject@VCClientExtractIcon@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9A30 (-QueryInterface@-$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9A40 (-QueryInterface@-$CComObject@VCClientExtractIcon@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9A50 (-QueryInterface@-$CComObject@VCClientExtractIcon@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9A60 (-QueryInterface@-$CComObject@VCClientExtractIcon@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9A70 (-QueryInterface@-$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall ATL::CComObject<CClientExtractIcon>::QueryInterface(char *a1, const struct _GUID *a2, void **a3)
{
  return ATL::AtlInternalQueryInterface(
           a1,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`CClientExtractIcon::_GetEntries'::`2'::_entries,
           a2,
           a3);
}
