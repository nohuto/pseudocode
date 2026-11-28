/*
 * XREFs of ?QueryInterface@CTopViewSubCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18026BC70
 * Callers:
 *     ?QueryInterface@CTopViewSubCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180115F30 (-QueryInterface@CTopViewSubCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTopViewSubCommand::QueryInterface(CTopViewSubCommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CTopViewSubCommand::QueryInterface'::`2'::qit, a2, a3);
}
