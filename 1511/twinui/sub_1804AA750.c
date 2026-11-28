/*
 * XREFs of sub_1804AA750 @ 0x1804AA750
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

char *__fastcall sub_1804AA750(char *a1, char a2)
{
  *(_QWORD *)a1 = &off_1806965C0;
  *((_QWORD *)a1 + 3) = off_180696580;
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  sub_180008184((__int64 *)a1 + 6);
  sub_1800CE624((__int64 *)a1 + 5);
  *((_DWORD *)a1 + 9) = -1073741823;
  sub_1800CA7D0((__int64 *)a1 + 2);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
