/*
 * XREFs of sub_1800CCE20 @ 0x1800CCE20
 * Callers:
 *     sub_1800CCC80 @ 0x1800CCC80 (sub_1800CCC80.c)
 *     sub_1800CCD94 @ 0x1800CCD94 (sub_1800CCD94.c)
 *     sub_1801023F8 @ 0x1801023F8 (sub_1801023F8.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1800CCE20(unsigned __int64 a1, unsigned __int64 a2, _QWORD *a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // r9
  unsigned __int64 v6; // rcx

  try
  {
    v3 = 0LL;
    v4 = (a2 - a1 + 7) >> 3;
    if ( a1 > a2 )
      v4 = 0LL;
    if ( v4 )
    {
      v6 = a1 - (_QWORD)a3;
      do
      {
        if ( a3 )
          *a3 = *(_QWORD *)((char *)a3 + v6);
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
