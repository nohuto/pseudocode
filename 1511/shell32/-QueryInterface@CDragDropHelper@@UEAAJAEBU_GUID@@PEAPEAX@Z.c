/*
 * XREFs of ?QueryInterface@CDragDropHelper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180267F20
 * Callers:
 *     ?QueryInterface@CDragDropHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176660 (-QueryInterface@CDragDropHelper@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDragDropHelper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176670 (-QueryInterface@CDragDropHelper@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDragDropHelper::QueryInterface(CDragDropHelper *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180621500, a2, a3);
}
