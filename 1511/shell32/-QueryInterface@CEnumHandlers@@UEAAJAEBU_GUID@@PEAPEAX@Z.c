/*
 * XREFs of ?QueryInterface@CEnumHandlers@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18028C6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumHandlers::QueryInterface(CEnumHandlers *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180680BA0, a2, a3);
}
