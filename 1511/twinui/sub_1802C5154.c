/*
 * XREFs of sub_1802C5154 @ 0x1802C5154
 * Callers:
 *     sub_1802BE0A8 @ 0x1802BE0A8 (sub_1802BE0A8.c)
 *     sub_1802BED84 @ 0x1802BED84 (sub_1802BED84.c)
 *     sub_1802BEDF0 @ 0x1802BEDF0 (sub_1802BEDF0.c)
 *     sub_1802BF030 @ 0x1802BF030 (sub_1802BF030.c)
 *     sub_1802BF7F0 @ 0x1802BF7F0 (sub_1802BF7F0.c)
 *     sub_1802C6D20 @ 0x1802C6D20 (sub_1802C6D20.c)
 * Callees:
 *     sub_1802C1924 @ 0x1802C1924 (sub_1802C1924.c)
 *     sub_1802C1988 @ 0x1802C1988 (sub_1802C1988.c)
 *     sub_1802C2DB0 @ 0x1802C2DB0 (sub_1802C2DB0.c)
 *     sub_1802C4CD8 @ 0x1802C4CD8 (sub_1802C4CD8.c)
 */

__int64 __fastcall sub_1802C5154(__int64 a1)
{
  __int64 i; // rdi
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 result; // rax
  unsigned int v6; // eax
  char v7; // [rsp+30h] [rbp+8h] BYREF

  ++*(_DWORD *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 8) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 24); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * i);
      while ( v3 )
      {
        v4 = v3;
        v3 = *(_QWORD *)(v3 + 24);
        result = sub_1802C1924(a1, v4);
        if ( (int)result < 0 )
          return result;
      }
    }
  }
  operator delete(*(void **)(a1 + 8));
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( *(_DWORD *)(a1 + 56) || (v6 = sub_1802C4CD8(a1, 0LL), result = sub_1802C2DB0(a1, v6, 0, &v7), (int)result >= 0) )
  {
    sub_1802C1988(a1);
    --*(_DWORD *)(a1 + 56);
    return 0LL;
  }
  return result;
}
