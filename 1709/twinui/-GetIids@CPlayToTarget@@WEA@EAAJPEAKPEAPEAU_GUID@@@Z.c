/*
 * XREFs of ?GetIids@CPlayToTarget@@WEA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18010BD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPlayToTarget::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CPlayToTarget::GetIids((CPlayToTarget *)(a1 - 64), a2, a3);
}
