/*
 * XREFs of sub_180248BE0 @ 0x180248BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

void *__fastcall sub_180248BE0(void *a1, char a2)
{
  *(_QWORD *)a1 = off_180664678;
  sub_1800B31EC((void **)a1 + 11);
  sub_1800C57DC((__int64)a1 + 64);
  sub_180008184((__int64 *)a1 + 5);
  sub_180008184((__int64 *)a1 + 4);
  sub_180008184((__int64 *)a1 + 3);
  sub_180008184((__int64 *)a1 + 2);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
