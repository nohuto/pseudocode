/*
 * XREFs of ?QueryInterface@CUICommandObject@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180271DA0
 * Callers:
 *     ?QueryInterface@CUICommandObject@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176980 (-QueryInterface@CUICommandObject@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CUICommandObject@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176990 (-QueryInterface@CUICommandObject@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUICommandObject::QueryInterface(CUICommandObject *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18067F180, a2, a3);
}
