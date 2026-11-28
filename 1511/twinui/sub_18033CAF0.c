/*
 * XREFs of sub_18033CAF0 @ 0x18033CAF0
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_18033A30C @ 0x18033A30C (sub_18033A30C.c)
 */

void __fastcall sub_18033CAF0(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 40) )
  {
    if ( GetTickCount() - *(_DWORD *)(a1 + 64) >= 0x9C4 )
    {
      sub_18033A30C(*(DirectUI::Element **)(a1 + 16), 0);
      sub_18033A30C(*(DirectUI::Element **)(a1 + 32), 0);
      sub_1801EBE40((_QWORD *)(a1 + 40));
    }
  }
}
