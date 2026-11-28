/*
 * XREFs of ?QueryInterface@CFolderMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180351250
 * Callers:
 *     ?QueryInterface@CFolderMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118C50 (-QueryInterface@CFolderMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118C60 (-QueryInterface@CFolderMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118C70 (-QueryInterface@CFolderMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118C80 (-QueryInterface@CFolderMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118C90 (-QueryInterface@CFolderMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderMenu::QueryInterface(CFolderMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180501C70, a2, a3);
}
