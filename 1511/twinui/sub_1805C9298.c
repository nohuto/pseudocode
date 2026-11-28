/*
 * XREFs of sub_1805C9298 @ 0x1805C9298
 * Callers:
 *     sub_1805C1D40 @ 0x1805C1D40 (sub_1805C1D40.c)
 * Callees:
 *     sub_1805C8280 @ 0x1805C8280 (sub_1805C8280.c)
 */

__int64 __fastcall sub_1805C9298(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  result = sub_1805C8280((_QWORD *)(a1 + 8), &v7, a3, &v6);
  if ( (int)result >= 0 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    if ( v6 < v5 )
    {
      if ( v6 != v5 - 1 )
        memmove(
          (void *)(*(_QWORD *)(a1 + 8) + 8 * v6),
          (const void *)(*(_QWORD *)(a1 + 8) + 8 * v6 + 8),
          8 * (v5 - v6) - 8);
      --*(_QWORD *)(a1 + 16);
      result = 0LL;
      *(_BYTE *)(a1 + 72) = 1;
    }
    else
    {
      return 2147650721LL;
    }
  }
  return result;
}
