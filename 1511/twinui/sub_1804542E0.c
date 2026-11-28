/*
 * XREFs of sub_1804542E0 @ 0x1804542E0
 * Callers:
 *     sub_18016AEB0 @ 0x18016AEB0 (sub_18016AEB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180468E44 @ 0x180468E44 (sub_180468E44.c)
 */

char *__fastcall sub_1804542E0(char *a1, char a2)
{
  *((_DWORD *)a1 + 145) = -1073741823;
  sub_180468E44(a1 + 16);
  *(_QWORD *)a1 = off_1806908F8;
  sub_180008184((__int64 *)a1 + 1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
