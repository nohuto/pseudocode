/*
 * XREFs of sub_1805B4D20 @ 0x1805B4D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F59E4 @ 0x1801F59E4 (sub_1801F59E4.c)
 *     sub_1805BBEDC @ 0x1805BBEDC (sub_1805BBEDC.c)
 */

__int64 __fastcall sub_1805B4D20(__int64 a1, __int64 a2, __int64 a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = sub_1805BBEDC(*(_QWORD *)(a1 + 16), a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1801F59E4(v3);
  return v4;
}
