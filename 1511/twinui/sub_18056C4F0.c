/*
 * XREFs of sub_18056C4F0 @ 0x18056C4F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

char *__fastcall sub_18056C4F0(char *a1, char a2)
{
  a1[24] = 0;
  *(_QWORD *)a1 = off_1806A0478;
  sub_1800E4E50((void **)a1 + 6);
  sub_1805CC804(a1 + 40);
  sub_180008184((__int64 *)a1 + 4);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
