/*
 * XREFs of sub_18028A920 @ 0x18028A920
 * Callers:
 *     sub_18028BA7C @ 0x18028BA7C (sub_18028BA7C.c)
 *     sub_18028BD28 @ 0x18028BD28 (sub_18028BD28.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_18028A920(unsigned __int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rcx

  try
  {
    v3 = 0LL;
    v4 = (a2 - a1 + 7) >> 3;
    if ( a1 > a2 )
      v4 = 0LL;
    if ( v4 )
    {
      v5 = a1 - (_QWORD)a3;
      do
      {
        if ( a3 )
          *a3 = *(_QWORD *)((char *)a3 + v5);
        ++a3;
        ++v3;
      }
      while ( v3 != v4 );
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
