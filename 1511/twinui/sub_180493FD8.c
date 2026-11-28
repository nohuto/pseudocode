/*
 * XREFs of sub_180493FD8 @ 0x180493FD8
 * Callers:
 *     sub_18016CCE0 @ 0x18016CCE0 (sub_18016CCE0.c)
 * Callees:
 *     sub_180493EF0 @ 0x180493EF0 (sub_180493EF0.c)
 */

void *__fastcall sub_180493FD8(void *a1, char a2)
{
  sub_180493EF0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
