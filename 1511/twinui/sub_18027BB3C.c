/*
 * XREFs of sub_18027BB3C @ 0x18027BB3C
 * Callers:
 *     sub_18027CE40 @ 0x18027CE40 (sub_18027CE40.c)
 *     sub_18027CED0 @ 0x18027CED0 (sub_18027CED0.c)
 *     sub_18027D030 @ 0x18027D030 (sub_18027D030.c)
 *     sub_18027D220 @ 0x18027D220 (sub_18027D220.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_18027BB3C(_QWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v4; // rax

  while ( a2 != a3 )
  {
    v4 = *a4 - *a2;
    if ( *a4 == *a2 )
      v4 = a4[1] - a2[1];
    if ( !v4 )
      break;
    a2 += 4;
  }
  *a1 = a2;
  return a1;
}
