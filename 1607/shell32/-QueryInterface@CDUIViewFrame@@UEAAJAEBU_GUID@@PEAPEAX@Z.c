/*
 * XREFs of ?QueryInterface@CDUIViewFrame@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010F8D0
 * Callers:
 *     ?QueryInterface@CDUIViewFrame@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B94B0 (-QueryInterface@CDUIViewFrame@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B94C0 (-QueryInterface@CDUIViewFrame@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B94D0 (-QueryInterface@CDUIViewFrame@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B94E0 (-QueryInterface@CDUIViewFrame@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B94F0 (-QueryInterface@CDUIViewFrame@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9500 (-QueryInterface@CDUIViewFrame@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9510 (-QueryInterface@CDUIViewFrame@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B9520 (-QueryInterface@CDUIViewFrame@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUIViewFrame::QueryInterface(CDUIViewFrame *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805A4410, a2, a3);
}
