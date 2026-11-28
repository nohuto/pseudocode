/*
 * XREFs of sub_180532CB8 @ 0x180532CB8
 * Callers:
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 * Callees:
 *     sub_18053225C @ 0x18053225C (sub_18053225C.c)
 *     sub_1805322B0 @ 0x1805322B0 (sub_1805322B0.c)
 *     sub_180533154 @ 0x180533154 (sub_180533154.c)
 */

__int64 __fastcall sub_180532CB8(__int64 a1, int a2)
{
  __int64 result; // rax
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  __int64 v10; // rdx

  result = 0LL;
  if ( !*(_BYTE *)(a1 + 316) && !*(_BYTE *)(a1 + 317) && !*(_DWORD *)(a1 + 320) )
  {
    v4 = a2 - 13;
    if ( !v4 )
      return sub_1805322B0(a1);
    v5 = v4 - 14;
    if ( !v5 )
      return sub_180532190(a1);
    v6 = v5 - 5;
    if ( v6 )
    {
      v7 = v6 - 5;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( v9 != 1 )
              return result;
            v10 = 3LL;
          }
          else
          {
            v10 = 2LL;
          }
        }
        else
        {
          v10 = 1LL;
        }
      }
      else
      {
        v10 = 0LL;
      }
      sub_180533154(a1, v10);
      result = sub_18053225C(a1);
      *(_BYTE *)(a1 + 318) = 1;
    }
    else
    {
      return sub_1805322B0(a1);
    }
  }
  return result;
}
