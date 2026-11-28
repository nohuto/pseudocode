/*
 * XREFs of ?GetIids@CContactVideoCallActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180102CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactVideoCallActivatedEventArgs::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CContactVideoCallActivatedEventArgs::GetIids((CContactVideoCallActivatedEventArgs *)(a1 - 16), a2, a3);
}
