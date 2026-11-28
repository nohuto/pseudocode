/*
 * XREFs of ?QueryInterface@CControlPanelEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180118690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CControlPanelEnum::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CControlPanelEnum::QueryInterface((CControlPanelEnum *)(a1 - 8), a2, a3);
}
