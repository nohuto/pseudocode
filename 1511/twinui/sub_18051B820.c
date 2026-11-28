/*
 * XREFs of sub_18051B820 @ 0x18051B820
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_18051B138 @ 0x18051B138 (sub_18051B138.c)
 */

_DWORD *__fastcall sub_18051B820(__int64 a1, _DWORD **a2, int *a3)
{
  _DWORD *result; // rax
  bool v4; // dl
  int v5; // r9d
  __int64 *v6; // rax
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  result = *a2;
  v4 = 0;
  v5 = *a3;
  if ( *a3 )
  {
    result += 2;
    while ( 1 )
    {
      --v5;
      if ( v4 )
        break;
      v4 = *result != 0;
      result += 4;
      if ( !v5 )
      {
        if ( !v4 )
          return result;
        break;
      }
    }
    v6 = sub_1800B7AE8(&v7, (__int64 *)(a1 + 8));
    return (_DWORD *)sub_18051B138(v6);
  }
  return result;
}
