/*
 * XREFs of ?GetIids@CReadOnlyRandomAccessStream@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801EE550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CReadOnlyRandomAccessStream::GetIids(__int64 a1, unsigned int *a2, struct _GUID **a3)
{
  return CReadOnlyRandomAccessStream::GetIids((CReadOnlyRandomAccessStream *)(a1 - 16), a2, a3);
}
