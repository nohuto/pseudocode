/*
 * XREFs of sub_1804BAD00 @ 0x1804BAD00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F59E4 @ 0x1801F59E4 (sub_1801F59E4.c)
 *     sub_1804B9B58 @ 0x1804B9B58 (sub_1804B9B58.c)
 */

__int64 __fastcall sub_1804BAD00(__int64 a1, __int64 a2)
{
  signed int v2; // eax
  unsigned int v3; // ebx

  v2 = sub_1804B9B58(a1 + 16, a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1801F59E4(v2);
  return v3;
}
