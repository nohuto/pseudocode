/*
 * XREFs of ?GetIids@CFileActivatedEventArgs@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180100F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileActivatedEventArgs::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CFileActivatedEventArgs::GetIids((CFileActivatedEventArgs *)(a1 - 16), a2, a3);
}
