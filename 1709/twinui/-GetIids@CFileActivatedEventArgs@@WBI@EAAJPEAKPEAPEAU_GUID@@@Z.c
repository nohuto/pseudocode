/*
 * XREFs of ?GetIids@CFileActivatedEventArgs@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180100F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileActivatedEventArgs::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CFileActivatedEventArgs::GetIids((CFileActivatedEventArgs *)(a1 - 24), a2, a3);
}
