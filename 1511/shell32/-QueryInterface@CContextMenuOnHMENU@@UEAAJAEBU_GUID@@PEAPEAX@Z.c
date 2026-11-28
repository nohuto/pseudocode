/*
 * XREFs of ?QueryInterface@CContextMenuOnHMENU@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804F62E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContextMenuOnHMENU::QueryInterface(CContextMenuOnHMENU *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1806A21B0, a2, a3);
}
