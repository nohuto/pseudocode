/*
 * XREFs of ?QueryInterface@COtherUsersFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009E010
 * Callers:
 *     ?QueryInterface@COtherUsersFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B8610 (-QueryInterface@COtherUsersFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B8620 (-QueryInterface@COtherUsersFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B8630 (-QueryInterface@COtherUsersFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B8640 (-QueryInterface@COtherUsersFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B8650 (-QueryInterface@COtherUsersFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B8660 (-QueryInterface@COtherUsersFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B8670 (-QueryInterface@COtherUsersFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B8680 (-QueryInterface@COtherUsersFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B8690 (-QueryInterface@COtherUsersFolder@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COtherUsersFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B86A0 (-QueryInterface@COtherUsersFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COtherUsersFolder::QueryInterface(COtherUsersFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`COtherUsersFolder::QueryInterface'::`2'::qit, a2, a3);
}
