/*
 * XREFs of sub_18028A8D4 @ 0x18028A8D4
 * Callers:
 *     sub_18028BE84 @ 0x18028BE84 (sub_18028BE84.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18028A8D4(__int64 *a1, __int64 a2, __int64 *a3)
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
