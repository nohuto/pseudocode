/*
 * XREFs of sub_180473354 @ 0x180473354
 * Callers:
 *     sub_180473410 @ 0x180473410 (sub_180473410.c)
 * Callees:
 *     sub_1801E5434 @ 0x1801E5434 (sub_1801E5434.c)
 */

__int64 __fastcall sub_180473354(DirectUI::Element *a1, HWND a2, unsigned int a3, __int64 a4, __int64 a5, __int64 a6)
{
  _BYTE v11[8]; // [rsp+20h] [rbp-28h] BYREF
  void *v12; // [rsp+28h] [rbp-20h]

  if ( a3 == 33 )
  {
    SetFocus(a2);
  }
  else if ( a3 == 130 )
  {
    sub_1801E5434((__int64)a2, (__int64)sub_180473410, a6);
  }
  else if ( a3 == 256 && a4 == 65 && GetKeyState(17) < 0 )
  {
    v12 = off_18075D960;
    DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v11, 0, 0);
  }
  return sub_1801E50F8((__int64)a2, a3, a4, a5);
}
