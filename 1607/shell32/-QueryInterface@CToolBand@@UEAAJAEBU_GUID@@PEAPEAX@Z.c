/*
 * XREFs of ?QueryInterface@CToolBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180257530
 * Callers:
 *     ?QueryInterface@CToolBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C12D0 (-QueryInterface@CToolBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C12E0 (-QueryInterface@CToolBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C12F0 (-QueryInterface@CToolBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1300 (-QueryInterface@CToolBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1310 (-QueryInterface@CToolBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CToolBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1320 (-QueryInterface@CToolBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CToolBand::QueryInterface(CToolBand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805894E0, a2, a3);
}
