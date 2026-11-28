/*
 * XREFs of ?QueryInterface@CTopViewDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180199830
 * Callers:
 *     ?QueryInterface@CTopViewDescription@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180113850 (-QueryInterface@CTopViewDescription@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTopViewDescription@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180113860 (-QueryInterface@CTopViewDescription@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTopViewDescription::QueryInterface(CTopViewDescription *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CTopViewDescription::QueryInterface'::`2'::qit, a2, a3);
}
