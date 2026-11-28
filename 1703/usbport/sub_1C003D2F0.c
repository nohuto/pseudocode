/*
 * XREFs of sub_1C003D2F0 @ 0x1C003D2F0
 * Callers:
 *     sub_1C00059A4 @ 0x1C00059A4 (sub_1C00059A4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C003D2F0(_BYTE *a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // r10
  unsigned __int64 i; // r11
  __int64 result; // rax

  v3 = 0LL;
  v4 = 0LL;
  if ( a1 && a2 <= 0x7FFFFFFF )
  {
    for ( i = a2; i; --i )
    {
      if ( !*a1 )
        break;
      ++a1;
    }
    result = i == 0 ? 0xC000000D : 0;
    if ( i )
      v4 = a2 - i;
  }
  else
  {
    result = 3221225485LL;
  }
  if ( a3 )
  {
    if ( (int)result >= 0 )
      v3 = v4;
    *a3 = v3;
  }
  return result;
}
