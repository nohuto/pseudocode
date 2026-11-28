/*
 * XREFs of sub_18027BAA8 @ 0x18027BAA8
 * Callers:
 *     sub_18027D648 @ 0x18027D648 (sub_18027D648.c)
 * Callees:
 *     sub_18027BC18 @ 0x18027BC18 (sub_18027BC18.c)
 */

__int64 __fastcall sub_18027BAA8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 i; // rbx
  __int64 v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
        sub_18027BC18(v3, a1);
      v3 += 32LL;
      v8 = v3;
      a1 += 32LL;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 32LL )
      sub_1800CA7D0((__int64 *)(i + 16));
    throw;
  }
  return v3;
}
