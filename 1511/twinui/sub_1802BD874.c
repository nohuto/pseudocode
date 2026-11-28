/*
 * XREFs of sub_1802BD874 @ 0x1802BD874
 * Callers:
 *     sub_1802C4610 @ 0x1802C4610 (sub_1802C4610.c)
 * Callees:
 *     sub_1802C1638 @ 0x1802C1638 (sub_1802C1638.c)
 *     sub_1802C46F0 @ 0x1802C46F0 (sub_1802C46F0.c)
 */

__int64 __fastcall sub_1802BD874(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // di
  __int64 result; // rax

  v4 = 0;
  result = 0LL;
  while ( !v4 )
  {
    if ( !a1 || !*(_DWORD *)(a1 + 96) )
      return 2147483659LL;
    result = sub_1802C1638(a1, a2, a3);
    if ( (int)result < 0 )
      return result;
    v4 = 0;
    result = sub_1802C46F0(*(_QWORD *)(a1 + 72), **(_QWORD **)a2, *(_QWORD *)(a2 + 8));
    if ( (int)result < 0 )
    {
      if ( (_DWORD)result == -2147483637 )
        result = 0LL;
    }
    else
    {
      v4 = 1;
    }
    if ( (int)result < 0 )
      return result;
    a1 = *(_QWORD *)(a1 + 80);
  }
  return result;
}
