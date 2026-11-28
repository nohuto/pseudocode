/*
 * XREFs of sub_1800138D0 @ 0x1800138D0
 * Callers:
 *     sub_180013440 @ 0x180013440 (sub_180013440.c)
 *     sub_180013850 @ 0x180013850 (sub_180013850.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1800138D0(const RECT *a1, int a2, tagRECT *a3)
{
  const RECT *v3; // rdx
  BOOL result; // eax

  if ( !a2 )
  {
    v3 = a1 + 3;
    return CopyRect(a3, v3);
  }
  if ( a2 == 1 )
  {
    v3 = a1 + 4;
    return CopyRect(a3, v3);
  }
  return result;
}
