/*
 * XREFs of ?_AddSecondScreenTile@DevicesUI@@AEAAJXZ @ 0x1805B8174
 * Callers:
 *     ?_ProjectPopulateUI@DevicesUI@@AEAAJXZ @ 0x1805BA258 (-_ProjectPopulateUI@DevicesUI@@AEAAJXZ.c)
 * Callees:
 *     ?_CreateSecondScreenTile@DevicesUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x1805B83E4 (-_CreateSecondScreenTile@DevicesUI@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall DevicesUI::_AddSecondScreenTile(DevicesUI *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rsi
  int v4; // ebx
  struct DirectUI::Element *v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = StrToID(L"eSecondScreenArea");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = DevicesUI::_CreateSecondScreenTile(this, &v6);
  if ( v4 >= 0 )
  {
    v4 = DirectUI::Element::SetLayoutPos(v6, -1);
    if ( v4 < 0 || (v4 = DirectUI::Element::Add(Descendent, v6), v4 < 0) )
      DirectUI::Element::Destroy(v6, 0);
  }
  return (unsigned int)v4;
}
