/*
 * XREFs of ?QueryInterface@CACLIShellFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180146C30
 * Callers:
 *     ?QueryInterface@CACLIShellFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B7CE0 (-QueryInterface@CACLIShellFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B7CF0 (-QueryInterface@CACLIShellFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B7D00 (-QueryInterface@CACLIShellFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B7D10 (-QueryInterface@CACLIShellFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CACLIShellFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B7D20 (-QueryInterface@CACLIShellFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACLIShellFolder::QueryInterface(CACLIShellFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180585FF0, a2, a3);
}
