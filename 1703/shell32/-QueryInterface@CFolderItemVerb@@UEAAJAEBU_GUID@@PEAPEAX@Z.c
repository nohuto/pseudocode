/*
 * XREFs of ?QueryInterface@CFolderItemVerb@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180488970
 * Callers:
 *     ?QueryInterface@CFolderItemVerb@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011DDD0 (-QueryInterface@CFolderItemVerb@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderItemVerb@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011DDE0 (-QueryInterface@CFolderItemVerb@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderItemVerb::QueryInterface(CFolderItemVerb *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180503100, a2, a3);
}
