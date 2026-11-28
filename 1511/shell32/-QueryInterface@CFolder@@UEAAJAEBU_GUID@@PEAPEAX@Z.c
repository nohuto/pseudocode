/*
 * XREFs of ?QueryInterface@CFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180538880
 * Callers:
 *     ?QueryInterface@CFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183FA0 (-QueryInterface@CFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183FB0 (-QueryInterface@CFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183FC0 (-QueryInterface@CFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183FD0 (-QueryInterface@CFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180183FE0 (-QueryInterface@CFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolder::QueryInterface(CFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180625F40, a2, a3);
}
