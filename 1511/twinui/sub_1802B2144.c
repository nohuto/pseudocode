/*
 * XREFs of sub_1802B2144 @ 0x1802B2144
 * Callers:
 *     sub_1802B6094 @ 0x1802B6094 (sub_1802B6094.c)
 *     sub_1802B6588 @ 0x1802B6588 (sub_1802B6588.c)
 *     sub_180314BB0 @ 0x180314BB0 (sub_180314BB0.c)
 *     sub_180316984 @ 0x180316984 (sub_180316984.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 * Callees:
 *     sub_1803245B4 @ 0x1803245B4 (sub_1803245B4.c)
 *     sub_180341664 @ 0x180341664 (sub_180341664.c)
 */

__int64 __fastcall sub_1802B2144(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *v5; // rax

  result = sub_1803245B4();
  if ( (int)result >= 0 )
  {
    v5 = (_DWORD *)sub_180341664(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a2);
    if ( *v5 == 1 )
    {
      *v5 = 2;
      ++*(_DWORD *)(a1 + 8);
      --*(_DWORD *)a1;
      return 0LL;
    }
    else
    {
      return 2147647531LL;
    }
  }
  return result;
}
