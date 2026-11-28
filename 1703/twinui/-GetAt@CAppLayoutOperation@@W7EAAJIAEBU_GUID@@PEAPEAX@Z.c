/*
 * XREFs of ?GetAt@CAppLayoutOperation@@W7EAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180137740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppLayoutOperation::GetAt(__int64 a1, unsigned int a2, const _GUID *a3, void **a4)
{
  return CAppLayoutOperation::GetAt((CAppLayoutOperation *)(a1 - 8), a2, a3, a4);
}
