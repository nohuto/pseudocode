/*
 * XREFs of sub_18015A1C4 @ 0x18015A1C4
 * Callers:
 *     sub_1802E1794 @ 0x1802E1794 (sub_1802E1794.c)
 *     sub_18035700C @ 0x18035700C (sub_18035700C.c)
 *     sub_18047DE38 @ 0x18047DE38 (sub_18047DE38.c)
 *     sub_1804EBF50 @ 0x1804EBF50 (sub_1804EBF50.c)
 *     sub_18055829C @ 0x18055829C (sub_18055829C.c)
 *     sub_18056E228 @ 0x18056E228 (sub_18056E228.c)
 *     sub_18058157C @ 0x18058157C (sub_18058157C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18015A1C4(_WORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 result; // rax

  if ( a1 )
  {
    v3 = 0x7FFFFFFFLL;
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
        *a3 = 0x7FFFFFFF - v3;
    }
  }
  else
  {
    result = 2147942487LL;
  }
  if ( (int)result < 0 )
  {
    if ( a3 )
      *a3 = 0LL;
  }
  return result;
}
