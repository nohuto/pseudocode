/*
 * XREFs of sub_180227680 @ 0x180227680
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801230A4 @ 0x1801230A4 (sub_1801230A4.c)
 *     sub_1801E8510 @ 0x1801E8510 (sub_1801E8510.c)
 */

__int64 __fastcall sub_180227680(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  signed __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rax
  _DWORD *v8; // r8
  unsigned __int64 v10; // rdx
  bool i; // zf
  signed __int64 v12; // rax
  signed __int64 v13; // rdi

  v2 = *(_QWORD *)(a1 + 272);
  *a2 = 0LL;
  v5 = v2;
  if ( v2 >= 0 )
  {
    v7 = sub_1801230A4(a1 - 8);
    v8 = (_DWORD *)v7;
    if ( !v7 )
      return 2147942414LL;
    *(_DWORD *)(v7 + 16) = v5;
    v10 = (v7 >> 1) | 0x8000000000000000uLL;
    v12 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 272), v10, v5);
    for ( i = v5 == v12; ; i = v12 == v13 )
    {
      v13 = v12;
      if ( i )
      {
        *a2 = (__int64)v8;
        return 0LL;
      }
      if ( v12 < 0 )
        break;
      v8[4] = v12;
      v12 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 272), v10, v12);
    }
    sub_1801E8510(v8, 1);
    _InterlockedIncrement((volatile signed __int32 *)(2 * v13 + 12));
    *a2 = 2 * v13;
  }
  else
  {
    v6 = 2 * v2;
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 12));
    *a2 = v6;
  }
  return 0LL;
}
