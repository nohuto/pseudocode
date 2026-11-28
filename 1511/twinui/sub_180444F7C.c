/*
 * XREFs of sub_180444F7C @ 0x180444F7C
 * Callers:
 *     sub_180446880 @ 0x180446880 (sub_180446880.c)
 * Callees:
 *     sub_18043F65C @ 0x18043F65C (sub_18043F65C.c)
 */

__int64 __fastcall sub_180444F7C(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rdx
  signed __int64 v6; // rax
  signed __int64 v7; // rtt

  sub_18043F65C(a1, a2);
  v5 = *a3;
  *(_QWORD *)(a1 + 24) = *a3;
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 48);
    while ( v6 >= 0 )
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 48), v6 + 1, v6);
      if ( v7 == v6 )
        return a1;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v6 + 16));
  }
  return a1;
}
