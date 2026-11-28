/*
 * XREFs of sub_1800F8B00 @ 0x1800F8B00
 * Callers:
 *     sub_1800B2D70 @ 0x1800B2D70 (sub_1800B2D70.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

void *__fastcall sub_1800F8B00(void *a1, char a2)
{
  *(_QWORD *)a1 = off_180600548;
  *((_QWORD *)a1 + 1) = off_1805F7218;
  *((_QWORD *)a1 + 2) = off_1805F71F8;
  *((_QWORD *)a1 + 3) = off_1805F71D0;
  *((_QWORD *)a1 + 13) = off_1805F71A8;
  *((_QWORD *)a1 + 15) = off_1806005A0;
  sub_1800CA7D0((__int64 *)a1 + 17);
  *((_DWORD *)a1 + 33) = -1073741823;
  sub_1800B27BC((volatile signed __int32 **)a1 + 14);
  sub_1800C57DC((__int64)a1 + 64);
  sub_1800C57DC((__int64)a1 + 40);
  sub_180008184((__int64 *)a1 + 4);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
