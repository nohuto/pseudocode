/*
 * XREFs of sub_1800A7098 @ 0x1800A7098
 * Callers:
 *     StringCchCatExW @ 0x1800A6F84 (StringCchCatExW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800A7098(_WORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rdx
  __int64 result; // rax

  v3 = 80LL;
  do
  {
    if ( !*a1 )
      break;
    ++a1;
    --v3;
  }
  while ( v3 );
  result = 0LL;
  if ( !v3 )
    result = 2147942487LL;
  if ( a3 )
  {
    if ( (int)result < 0 )
      *a3 = 0LL;
    else
      *a3 = 80 - v3;
  }
  return result;
}
