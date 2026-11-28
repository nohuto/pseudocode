/*
 * XREFs of ?QueryInterface@CLayoutFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18033E110
 * Callers:
 *     ?QueryInterface@CLayoutFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6870 (-QueryInterface@CLayoutFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6880 (-QueryInterface@CLayoutFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B6890 (-QueryInterface@CLayoutFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B68A0 (-QueryInterface@CLayoutFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B68B0 (-QueryInterface@CLayoutFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B68C0 (-QueryInterface@CLayoutFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B68D0 (-QueryInterface@CLayoutFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLayoutFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B68E0 (-QueryInterface@CLayoutFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLayoutFolder::QueryInterface(CLayoutFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B0610, a2, a3);
}
