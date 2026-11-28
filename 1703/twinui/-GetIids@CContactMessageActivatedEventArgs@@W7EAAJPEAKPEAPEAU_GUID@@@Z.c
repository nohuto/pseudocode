/*
 * XREFs of ?GetIids@CContactMessageActivatedEventArgs@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012DF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactMessageActivatedEventArgs::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CContactMessageActivatedEventArgs::GetIids((CContactMessageActivatedEventArgs *)(a1 - 8), a2, a3);
}
