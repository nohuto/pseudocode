/*
 * XREFs of ?QueryInterface@CPropertyValue@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003E9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropertyValue::QueryInterface(CPropertyValue *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806127D8, a2, a3);
}
