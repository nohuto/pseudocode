/*
 * XREFs of sub_18005AB88 @ 0x18005AB88
 * Callers:
 *     sub_180059ECC @ 0x180059ECC (sub_180059ECC.c)
 *     sub_180573060 @ 0x180573060 (sub_180573060.c)
 *     sub_1805743D0 @ 0x1805743D0 (sub_1805743D0.c)
 *     sub_180574BE0 @ 0x180574BE0 (sub_180574BE0.c)
 *     sub_180574D90 @ 0x180574D90 (sub_180574D90.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18005AB88(HANDLE *a1)
{
  HANDLE v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    ReleaseMutex(v2);
    return CloseHandle(*a1);
  }
  return result;
}
