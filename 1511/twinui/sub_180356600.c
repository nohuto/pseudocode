/*
 * XREFs of sub_180356600 @ 0x180356600
 * Callers:
 *     sub_18035C6B4 @ 0x18035C6B4 (sub_18035C6B4.c)
 * Callees:
 *     sub_1801231A8 @ 0x1801231A8 (sub_1801231A8.c)
 *     sub_1803565D0 @ 0x1803565D0 (sub_1803565D0.c)
 */

__int64 *__fastcall sub_180356600(__int64 *a1, char a2)
{
  __int64 *v4; // rdi

  if ( (a2 & 2) != 0 )
  {
    v4 = a1 - 1;
    sub_1801231A8((__int64)a1, 16LL, *((_DWORD *)a1 - 2), (__int64 (__fastcall *)(__int64))sub_1803565D0);
    if ( (a2 & 1) != 0 )
      operator delete(v4);
    return v4;
  }
  else
  {
    sub_1803565D0(a1);
    if ( (a2 & 1) != 0 )
      operator delete(a1);
    return a1;
  }
}
