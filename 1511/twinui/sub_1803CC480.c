/*
 * XREFs of sub_1803CC480 @ 0x1803CC480
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D258 @ 0x18001D258 (sub_18001D258.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801E3C34 @ 0x1801E3C34 (sub_1801E3C34.c)
 */

void *__fastcall sub_1803CC480(void *a1, char a2)
{
  *(_QWORD *)a1 = off_18060A6B0;
  *((_QWORD *)a1 + 3) = off_18060A610;
  sub_1801E3C34((LPVOID **)a1 + 6);
  sub_18001D258((__int64 *)a1 + 26);
  sub_18001D258((__int64 *)a1 + 20);
  sub_18001D258((__int64 *)a1 + 14);
  *((_DWORD *)a1 + 9) = -1073741823;
  sub_1800CA7D0((__int64 *)a1 + 2);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
