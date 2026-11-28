/*
 * XREFs of ?QueryInterface@CAccessible@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054D6C0
 * Callers:
 *     ?QueryInterface@CAccessible@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180184D70 (-QueryInterface@CAccessible@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAccessible@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180184D80 (-QueryInterface@CAccessible@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAccessible::QueryInterface(CAccessible *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806262A0, a2, a3);
}
