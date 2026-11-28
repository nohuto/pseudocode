/*
 * XREFs of sub_1802A4940 @ 0x1802A4940
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F59E4 @ 0x1801F59E4 (sub_1801F59E4.c)
 *     sub_1802A4364 @ 0x1802A4364 (sub_1802A4364.c)
 */

__int64 __fastcall sub_1802A4940(__int64 a1, __int64 a2, __int64 a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = sub_1802A4364((__int64 *)(a1 + 16), a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1801F59E4(v3);
  return v4;
}
