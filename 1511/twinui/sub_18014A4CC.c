/*
 * XREFs of sub_18014A4CC @ 0x18014A4CC
 * Callers:
 *     sub_180036EF4 @ 0x180036EF4 (sub_180036EF4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18014A4CC(_QWORD *a1)
{
  __int64 result; // rax

  result = a1[1];
  if ( result == -1 )
  {
    if ( *a1 )
    {
      do
        ++result;
      while ( *(_WORD *)(*a1 + 2 * result) );
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
