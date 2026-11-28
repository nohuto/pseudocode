/*
 * XREFs of ?QueryInterface@CMenuSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18050EF60
 * Callers:
 *     ?QueryInterface@CMenuSite@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C14F0 (-QueryInterface@CMenuSite@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1500 (-QueryInterface@CMenuSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1510 (-QueryInterface@CMenuSite@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1520 (-QueryInterface@CMenuSite@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1530 (-QueryInterface@CMenuSite@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C1540 (-QueryInterface@CMenuSite@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMenuSite::QueryInterface(CMenuSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B2A20, a2, a3);
}
