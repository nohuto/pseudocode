/*
 * XREFs of sub_18048D420 @ 0x18048D420
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 */

void *__fastcall sub_18048D420(void *a1, char a2)
{
  *(_QWORD *)a1 = &off_180695310;
  *((_QWORD *)a1 + 1) = off_180695190;
  sub_1801368F0((volatile signed __int32 **)a1 + 13);
  sub_1800CA7D0((__int64 *)a1 + 12);
  sub_1800C57DC((__int64)a1 + 72);
  *((_DWORD *)a1 + 9) = -1073741823;
  sub_1800CA7D0((__int64 *)a1 + 3);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
