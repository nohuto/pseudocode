/*
 * XREFs of sub_1801E60F0 @ 0x1801E60F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1801E74A0 @ 0x1801E74A0 (sub_1801E74A0.c)
 */

__int64 __fastcall sub_1801E60F0(__int64 a1, const RECT *a2, tagRECT *a3)
{
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659B10);
  if ( !EqualRect(a2, (const RECT *)(a1 + 108)) )
  {
    CopyRect((LPRECT)(a1 + 108), a2);
    sub_1801E74A0(a1 - 64, 0LL);
  }
  SetRectEmpty(a3);
  if ( *(_DWORD *)(a1 + 64) )
  {
    CopyRect(a3, a2);
    a3->top = a3->bottom - *(_DWORD *)(a1 + 64);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AA10);
  return 0LL;
}
