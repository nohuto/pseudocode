/*
 * XREFs of sub_180540040 @ 0x180540040
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18053F550 @ 0x18053F550 (sub_18053F550.c)
 */

__int64 __fastcall sub_180540040(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // ecx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x32u, (__int64)&stru_1806D6008, a3);
  }
  v5 = 0;
  if ( a3 )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 88), 1);
  }
  else if ( _InterlockedExchange((volatile __int32 *)(a1 + 88), 0) == 1 )
  {
    LODWORD(v7) = 0;
    *((_QWORD *)&v7 + 1) = a1 - 16;
    return (unsigned int)sub_18053F550(a1 - 16, &v7);
  }
  return v5;
}
