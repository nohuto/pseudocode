/*
 * XREFs of sub_1800CCE64 @ 0x1800CCE64
 * Callers:
 *     sub_1800CCC4C @ 0x1800CCC4C (sub_1800CCC4C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800CCE64(__int64 *a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax

  try
  {
    for ( ; a2; --a2 )
    {
      if ( a1 )
      {
        result = *a3;
        *a1 = *a3;
      }
      ++a1;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
