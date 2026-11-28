/*
 * XREFs of sub_180444F28 @ 0x180444F28
 * Callers:
 *     sub_180444524 @ 0x180444524 (sub_180444524.c)
 *     sub_180445390 @ 0x180445390 (sub_180445390.c)
 *     sub_180446880 @ 0x180446880 (sub_180446880.c)
 * Callees:
 *     sub_18043F65C @ 0x18043F65C (sub_18043F65C.c)
 */

__int64 __fastcall sub_180444F28(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  signed __int64 v5; // rax
  signed __int64 v6; // rtt

  sub_18043F65C(a1, a2);
  v4 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 24) = v4;
  if ( v4 )
  {
    v5 = *(_QWORD *)(v4 + 48);
    while ( v5 >= 0 )
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 48), v5 + 1, v5);
      if ( v6 == v5 )
        return a1;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v5 + 16));
  }
  return a1;
}
