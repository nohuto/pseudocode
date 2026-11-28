/*
 * XREFs of ?QueryInterface@CEnumIDListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801479B0
 * Callers:
 *     ?QueryInterface@CEnumIDListBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017A700 (-QueryInterface@CEnumIDListBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumIDListBase::QueryInterface(CEnumIDListBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180615068, a2, a3);
}
