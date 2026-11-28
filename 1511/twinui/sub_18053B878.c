/*
 * XREFs of sub_18053B878 @ 0x18053B878
 * Callers:
 *     sub_18053E5E0 @ 0x18053E5E0 (sub_18053E5E0.c)
 * Callees:
 *     sub_18053A9CC @ 0x18053A9CC (sub_18053A9CC.c)
 *     sub_18053B9A4 @ 0x18053B9A4 (sub_18053B9A4.c)
 */

__int64 __fastcall sub_18053B878(__int64 a1, char a2)
{
  UINT v4; // eax

  if ( DirectUI::Element::GetMouseWithin(*(DirectUI::Element **)(a1 + 48)) )
  {
    if ( a2 )
    {
      sub_18053B9A4(a1, 0xFFFFFFFFLL);
    }
    else
    {
      v4 = sub_18053A9CC(a1);
      SetTimer(*(HWND *)(a1 + 64), 0x64uLL, v4, 0LL);
    }
  }
  return sub_18053BD20(a1);
}
