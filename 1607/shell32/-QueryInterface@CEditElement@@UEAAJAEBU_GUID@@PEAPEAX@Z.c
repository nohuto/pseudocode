/*
 * XREFs of ?QueryInterface@CEditElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042B5C0
 * Callers:
 *     ?QueryInterface@CEditElement@@WBDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD0F0 (-QueryInterface@CEditElement@@WBDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEditElement@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BD100 (-QueryInterface@CEditElement@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEditElement::QueryInterface(CEditElement *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1805D9DA0, a2, a3);
}
