/*
 * XREFs of sub_180319704 @ 0x180319704
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     sub_1803196D0 @ 0x1803196D0 (sub_1803196D0.c)
 */

bool __fastcall sub_180319704(__int64 a1, struct DirectUI::Element *a2)
{
  __int16 v4; // bx
  char v5; // di
  DirectUI::Element *v6; // r9

  v4 = StrToID(L"TileContentElement");
  v5 = 0;
  if ( DirectUI::Element::GetID(a2) == v4 && sub_1803196D0(a1, *(_QWORD *)(a1 + 1304)) )
    return DirectUI::Element::IsDescendent(v6, a2);
  return v5;
}
