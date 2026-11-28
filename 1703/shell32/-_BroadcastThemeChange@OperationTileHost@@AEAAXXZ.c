/*
 * XREFs of ?_BroadcastThemeChange@OperationTileHost@@AEAAXXZ @ 0x1802AA854
 * Callers:
 *     ?OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802A6B40 (-OnEvent@OperationTileHost@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall OperationTileHost::_BroadcastThemeChange(OperationTileHost *this)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v3[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v4; // [rsp+30h] [rbp-28h]
  int v5; // [rsp+3Ch] [rbp-1Ch]

  v4 = 0LL;
  v4 = *(_QWORD *)DirectUI::HWNDElement::ThemeChange(v2);
  v5 = 4;
  DirectUI::Element::BroadcastEvent(this, (struct DirectUI::Event *)v3);
}
