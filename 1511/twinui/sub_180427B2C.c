/*
 * XREFs of sub_180427B2C @ 0x180427B2C
 * Callers:
 *     sub_180427A2C @ 0x180427A2C (sub_180427A2C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180427B2C(_WORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  v3 = a2;
  result = 0LL;
  if ( !a2 )
    goto LABEL_5;
  do
  {
    if ( !*a1 )
      break;
    ++a1;
    --a2;
  }
  while ( a2 );
  if ( !a2 )
LABEL_5:
    result = 2147942487LL;
  if ( a3 )
  {
    if ( (int)result < 0 )
      *a3 = 0LL;
    else
      *a3 = v3 - a2;
  }
  return result;
}
