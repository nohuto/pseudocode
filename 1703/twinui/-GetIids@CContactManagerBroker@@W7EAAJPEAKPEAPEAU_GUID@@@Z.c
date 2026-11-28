/*
 * XREFs of ?GetIids@CContactManagerBroker@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012D4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactManagerBroker::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CContactManagerBroker::GetIids((CContactManagerBroker *)(a1 - 8), a2, a3);
}
