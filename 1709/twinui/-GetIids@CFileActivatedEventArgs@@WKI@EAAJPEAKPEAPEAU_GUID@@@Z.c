/*
 * XREFs of ?GetIids@CFileActivatedEventArgs@@WKI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180100FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileActivatedEventArgs::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CFileActivatedEventArgs::GetIids((CFileActivatedEventArgs *)(a1 - 168), a2, a3);
}
