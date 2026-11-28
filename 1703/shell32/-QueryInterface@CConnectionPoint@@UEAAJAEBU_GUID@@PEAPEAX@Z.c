/*
 * XREFs of ?QueryInterface@CConnectionPoint@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180198040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CConnectionPoint::QueryInterface(CConnectionPoint *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1804EF918, a2, a3);
}
