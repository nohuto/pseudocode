/*
 * XREFs of ?QueryInterface@CFolderItemVerb@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805054F0
 * Callers:
 *     ?QueryInterface@CFolderItemVerb@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C0D40 (-QueryInterface@CFolderItemVerb@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemVerb@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C0D50 (-QueryInterface@CFolderItemVerb@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItemVerb::QueryInterface(CFolderItemVerb *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B27F0, a2, a3);
}
