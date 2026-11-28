/*
 * XREFs of ?GetIids@CCurrentLocationRequest@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801351B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCurrentLocationRequest::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CCurrentLocationRequest::GetIids((CCurrentLocationRequest *)(a1 - 16), a2, a3);
}
