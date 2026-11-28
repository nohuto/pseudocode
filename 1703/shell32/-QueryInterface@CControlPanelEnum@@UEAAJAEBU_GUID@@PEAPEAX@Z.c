/*
 * XREFs of ?QueryInterface@CControlPanelEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FF2B0
 * Callers:
 *     ?QueryInterface@CControlPanelEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118690 (-QueryInterface@CControlPanelEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CControlPanelEnum::QueryInterface(CControlPanelEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1804F9DD8, a2, a3);
}
