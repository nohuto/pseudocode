/*
 * XREFs of ?QueryInterface@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18023C5F0
 * Callers:
 *     ?QueryInterface@CChangeNotify@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114D70 (-QueryInterface@CChangeNotify@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CChangeNotify@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180114D80 (-QueryInterface@CChangeNotify@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CChangeNotify::QueryInterface(CChangeNotify *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CChangeNotify::QueryInterface'::`2'::qit, a2, a3);
}
