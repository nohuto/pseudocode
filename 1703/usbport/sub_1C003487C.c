/*
 * XREFs of sub_1C003487C @ 0x1C003487C
 * Callers:
 *     sub_1C001D45C @ 0x1C001D45C (sub_1C001D45C.c)
 *     sub_1C003442C @ 0x1C003442C (sub_1C003442C.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1C003487C(unsigned int *a1, unsigned int a2, unsigned int a3)
{
  bool result; // al
  unsigned int v4; // r9d

  result = 0;
  v4 = a2 + *a1;
  if ( v4 >= a2 )
  {
    *a1 = v4;
    return v4 <= a3;
  }
  return result;
}
