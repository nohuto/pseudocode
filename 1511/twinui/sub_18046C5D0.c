/*
 * XREFs of sub_18046C5D0 @ 0x18046C5D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180469480 @ 0x180469480 (sub_180469480.c)
 */

__int64 __fastcall sub_18046C5D0(__int64 a1, char a2, unsigned int a3)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // r8
  __int64 result; // rax

  if ( !*(_QWORD *)(a1 - 472) )
    return 2147500037LL;
  if ( !*(_QWORD *)(a1 - 440) )
    return 2147500037LL;
  v5 = *(_QWORD *)(a1 + 32);
  if ( !v5 )
    return 2147500037LL;
  v6 = *(_QWORD *)(a1 + 64);
  if ( !v6 )
    return 2147500037LL;
  v7 = a1 - 520;
  if ( a2 )
  {
    v9 = v6;
    v6 = v5;
  }
  else
  {
    v9 = v5;
  }
  result = sub_180469480(v7, v6, v9, a3);
  if ( (int)result >= 0 )
    *(_BYTE *)(a1 + 421) = a2;
  return result;
}
