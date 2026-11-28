/*
 * XREFs of sub_1801169D0 @ 0x1801169D0
 * Callers:
 *     sub_18011E730 @ 0x18011E730 (sub_18011E730.c)
 *     sub_180122A30 @ 0x180122A30 (sub_180122A30.c)
 *     sub_180122CB0 @ 0x180122CB0 (sub_180122CB0.c)
 * Callees:
 *     sub_1801230A4 @ 0x1801230A4 (sub_1801230A4.c)
 *     sub_1801E8510 @ 0x1801E8510 (sub_1801E8510.c)
 */

__int64 __fastcall sub_1801169D0(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  signed __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  bool i; // zf
  signed __int64 v10; // rax
  signed __int64 v11; // rdi

  v2 = *(_QWORD *)(a1 + 64);
  *a2 = 0LL;
  v5 = v2;
  if ( v2 < 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(2 * v2 + 12));
    *a2 = 2 * v2;
    return 0LL;
  }
  v6 = sub_1801230A4(a1 - 24);
  v7 = v6;
  if ( v6 )
  {
    *(_DWORD *)(v6 + 16) = v5;
    v8 = (v6 >> 1) | 0x8000000000000000uLL;
    v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), v8, v5);
    for ( i = v5 == v10; ; i = v10 == v11 )
    {
      v11 = v10;
      if ( i )
      {
        *a2 = v7;
        return 0LL;
      }
      if ( v10 < 0 )
        break;
      *(_DWORD *)(v7 + 16) = v10;
      v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), v8, v10);
    }
    sub_1801E8510(v7, 1LL);
    _InterlockedIncrement((volatile signed __int32 *)(2 * v11 + 12));
    *a2 = 2 * v11;
    return 0LL;
  }
  return 2147942414LL;
}
