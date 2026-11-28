/*
 * XREFs of sub_18004CE60 @ 0x18004CE60
 * Callers:
 *     sub_18004D520 @ 0x18004D520 (sub_18004D520.c)
 * Callees:
 *     sub_18004CEF0 @ 0x18004CEF0 (sub_18004CEF0.c)
 */

__int64 __fastcall sub_18004CE60(int a1, int a2, int a3, __int64 a4, HICON *pv, _QWORD *a6, int a7, int a8)
{
  int v9; // esi

  if ( pv )
    *pv = 0LL;
  if ( a6 )
    *a6 = 0LL;
  v9 = 0;
  if ( !pv || (v9 = sub_18004CEF0(a1, a2, a3, a7, pv), v9 >= 0) )
  {
    if ( a6 )
    {
      v9 = sub_18004CEF0(a1, a2, a3, a8, a6);
      if ( v9 < 0 )
      {
        if ( pv )
        {
          DestroyIcon(*pv);
          *pv = 0LL;
        }
      }
    }
  }
  return (unsigned int)v9;
}
