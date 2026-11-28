/*
 * XREFs of sub_180216030 @ 0x180216030
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F59E4 @ 0x1801F59E4 (sub_1801F59E4.c)
 *     sub_180215BD0 @ 0x180215BD0 (sub_180215BD0.c)
 */

__int64 __fastcall sub_180216030(__int64 a1, __int64 a2)
{
  signed int v2; // eax
  unsigned int v3; // ebx

  v2 = sub_180215BD0(a1 + 16, a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1801F59E4(v2);
  return v3;
}
