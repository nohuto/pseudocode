/*
 * XREFs of sub_180264E58 @ 0x180264E58
 * Callers:
 *     sub_180264D50 @ 0x180264D50 (sub_180264D50.c)
 *     sub_1802D7C00 @ 0x1802D7C00 (sub_1802D7C00.c)
 *     sub_180563E0C @ 0x180563E0C (sub_180563E0C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180264E58(_QWORD *a1)
{
  __int64 result; // rax

  result = -1LL;
  if ( a1[1] == -1LL )
  {
    if ( *a1 )
    {
      do
        ++result;
      while ( *(_WORD *)(*a1 + 2 * result) );
    }
    else
    {
      result = 0LL;
    }
    a1[1] = result;
  }
  return result;
}
