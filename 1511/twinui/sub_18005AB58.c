/*
 * XREFs of sub_18005AB58 @ 0x18005AB58
 * Callers:
 *     sub_180059ECC @ 0x180059ECC (sub_180059ECC.c)
 *     sub_180573060 @ 0x180573060 (sub_180573060.c)
 *     sub_1805743D0 @ 0x1805743D0 (sub_1805743D0.c)
 *     sub_180574BE0 @ 0x180574BE0 (sub_180574BE0.c)
 *     sub_180574D90 @ 0x180574D90 (sub_180574D90.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18005AB58(HANDLE *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *a1 )
    WaitForSingleObject(*a1, 0xFFFFFFFF);
  else
    return (unsigned int)-2147467259;
  return v1;
}
