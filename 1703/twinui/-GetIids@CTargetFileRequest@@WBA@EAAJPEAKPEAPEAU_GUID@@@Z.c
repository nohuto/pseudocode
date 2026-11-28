/*
 * XREFs of ?GetIids@CTargetFileRequest@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801352E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTargetFileRequest::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CTargetFileRequest::GetIids((CTargetFileRequest *)(a1 - 16), a2, a3);
}
