/*
 * XREFs of ?QueryInterface@CFolderCustomize@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E3DE0
 * Callers:
 *     ?QueryInterface@CFolderCustomize@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B4DB0 (-QueryInterface@CFolderCustomize@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderCustomize::QueryInterface(CFolderCustomize *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B02B0, a2, a3);
}
