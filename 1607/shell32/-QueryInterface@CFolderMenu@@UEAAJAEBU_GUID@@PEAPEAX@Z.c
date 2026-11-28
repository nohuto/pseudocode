/*
 * XREFs of ?QueryInterface@CFolderMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E2DD0
 * Callers:
 *     ?QueryInterface@CFolderMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BA4F0 (-QueryInterface@CFolderMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BA500 (-QueryInterface@CFolderMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BA510 (-QueryInterface@CFolderMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BA520 (-QueryInterface@CFolderMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BA530 (-QueryInterface@CFolderMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolderMenu::QueryInterface(CFolderMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805B13E0, a2, a3);
}
