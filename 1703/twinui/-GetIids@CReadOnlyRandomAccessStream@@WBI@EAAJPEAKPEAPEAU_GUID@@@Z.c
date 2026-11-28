/*
 * XREFs of ?GetIids@CReadOnlyRandomAccessStream@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801399B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CReadOnlyRandomAccessStream::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return CReadOnlyRandomAccessStream::GetIids((CReadOnlyRandomAccessStream *)(a1 - 24), a2, a3);
}
