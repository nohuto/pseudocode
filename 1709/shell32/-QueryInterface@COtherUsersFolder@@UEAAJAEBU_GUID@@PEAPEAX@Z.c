/*
 * XREFs of ?QueryInterface@COtherUsersFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AE970
 * Callers:
 *     ?QueryInterface@COtherUsersFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117F30 (-QueryInterface@COtherUsersFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117F40 (-QueryInterface@COtherUsersFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117F50 (-QueryInterface@COtherUsersFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117F60 (-QueryInterface@COtherUsersFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117F70 (-QueryInterface@COtherUsersFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117F80 (-QueryInterface@COtherUsersFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117F90 (-QueryInterface@COtherUsersFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117FA0 (-QueryInterface@COtherUsersFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117FB0 (-QueryInterface@COtherUsersFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180117FC0 (-QueryInterface@COtherUsersFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COtherUsersFolder::QueryInterface(COtherUsersFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`COtherUsersFolder::QueryInterface'::`2'::qit, a2, a3);
}
