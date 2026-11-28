/*
 * XREFs of sub_1805A49D0 @ 0x1805A49D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A49D0(__int64 a1, __int64 a2, POINT *a3)
{
  LONG v3; // ebx

  v3 = 0;
  if ( !*(_BYTE *)(a1 + 48) || a3->y != 32775 || a3[3].x != 5 )
    return 0x40000LL;
  if ( *(_BYTE *)(a1 + 49) )
  {
    a3[5].x = 0;
  }
  else
  {
    LOBYTE(v3) = PtInRect((const RECT *)(a1 + 32), a3[4]);
    a3[5].x = v3;
  }
  return 262145LL;
}
