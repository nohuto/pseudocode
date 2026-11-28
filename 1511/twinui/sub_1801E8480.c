/*
 * XREFs of sub_1801E8480 @ 0x1801E8480
 * Callers:
 *     sub_18015AAB0 @ 0x18015AAB0 (sub_18015AAB0.c)
 * Callees:
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 */

_QWORD *__fastcall sub_1801E8480(_QWORD *a1, char a2)
{
  sub_1801E589C(a1 + 4);
  sub_1801E80B8((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
