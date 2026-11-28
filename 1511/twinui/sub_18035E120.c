/*
 * XREFs of sub_18035E120 @ 0x18035E120
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1803546F8 @ 0x1803546F8 (sub_1803546F8.c)
 *     sub_18057CF84 @ 0x18057CF84 (sub_18057CF84.c)
 *     sub_18057D59C @ 0x18057D59C (sub_18057D59C.c)
 */

__int64 __fastcall sub_18035E120(DirectUI::TouchButton *a1, struct DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  __int64 v5; // rcx
  int v6; // eax
  int v7; // eax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rbx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  _QWORD v14[3]; // [rsp+20h] [rbp-18h] BYREF

  DirectUI::TouchButton::OnHosted(a1, a2);
  v3 = StrToID(L"DisplayName");
  *((_QWORD *)a1 + 45) = DirectUI::Element::FindDescendent(a1, v3);
  v4 = StrToID(L"LoggedInStatus");
  *((_QWORD *)a1 + 46) = DirectUI::Element::FindDescendent(a1, v4);
  v6 = sub_18004C034(v5, 0);
  v7 = sub_1803546F8(0x2692u, v6);
  DirectUI::Element::SetHeight(a1, v7);
  v8 = StrToID(L"idUserTile");
  Descendent = DirectUI::Element::FindDescendent(a1, v8);
  v14[0] = 0LL;
  v14[1] = 0LL;
  sub_18057CF84(Descendent, 0LL, v14);
  v11 = sub_18004C034(v10, 0);
  HIDWORD(v14[0]) = sub_1803546F8(0x2697u, v11);
  return sub_18057D59C(Descendent, v12, v14);
}
