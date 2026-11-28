/*
 * XREFs of sub_1803C3870 @ 0x1803C3870
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F59E4 @ 0x1801F59E4 (sub_1801F59E4.c)
 *     sub_1803C31FC @ 0x1803C31FC (sub_1803C31FC.c)
 */

__int64 __fastcall sub_1803C3870(__int64 a1, __int64 a2, __int64 a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = sub_1803C31FC(a1 + 16, a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1801F59E4(v3);
  return v4;
}
