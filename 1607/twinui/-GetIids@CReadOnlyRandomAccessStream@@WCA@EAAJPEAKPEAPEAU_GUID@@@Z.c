/*
 * XREFs of ?GetIids@CReadOnlyRandomAccessStream@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801EE570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CReadOnlyRandomAccessStream::GetIids(__int64 a1, unsigned int *a2, struct _GUID **a3)
{
  return CReadOnlyRandomAccessStream::GetIids((CReadOnlyRandomAccessStream *)(a1 - 32), a2, a3);
}
