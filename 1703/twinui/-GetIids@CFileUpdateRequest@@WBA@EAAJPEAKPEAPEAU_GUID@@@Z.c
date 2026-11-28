/*
 * XREFs of ?GetIids@CFileUpdateRequest@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801353A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileUpdateRequest::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CFileUpdateRequest::GetIids((CFileUpdateRequest *)(a1 - 16), a2, a3);
}
