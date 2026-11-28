/*
 * XREFs of ?GetIids@CReadOnlyRandomAccessStream@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180139990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReadOnlyRandomAccessStream::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CReadOnlyRandomAccessStream::GetIids((CReadOnlyRandomAccessStream *)(a1 - 16), a2, a3);
}
