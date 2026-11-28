/*
 * XREFs of sub_1800D4690 @ 0x1800D4690
 * Callers:
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800EC240 @ 0x1800EC240 (sub_1800EC240.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 * Callees:
 *     sub_1800B2950 @ 0x1800B2950 (sub_1800B2950.c)
 */

void *__fastcall sub_1800D4690(void *a1, char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)a1 = off_1805F0A78;
  v4 = *((_QWORD *)a1 + 2);
  if ( v4 )
    sub_1800B2950(v4);
  operator delete(*((void **)a1 + 4));
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
