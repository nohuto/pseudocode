/*
 * XREFs of sub_180399DFC @ 0x180399DFC
 * Callers:
 *     sub_180399130 @ 0x180399130 (sub_180399130.c)
 *     sub_180399360 @ 0x180399360 (sub_180399360.c)
 *     sub_18039C6E0 @ 0x18039C6E0 (sub_18039C6E0.c)
 * Callees:
 *     sub_180399CD4 @ 0x180399CD4 (sub_180399CD4.c)
 *     sub_180399D78 @ 0x180399D78 (sub_180399D78.c)
 *     sub_180399F28 @ 0x180399F28 (sub_180399F28.c)
 */

void __fastcall sub_180399DFC(__int64 a1, const struct tagPOINT *a2)
{
  DirectUI::Element *v2; // r14
  struct DirectUI::Element *Root; // rbx
  DirectUI::Element *Parent; // rax
  __int64 v7; // rbx
  int v8; // eax
  int v9; // edx
  int v10; // ecx
  int v11; // edi
  LONG v12; // ebx
  int Animation; // eax
  __int64 v14; // [rsp+30h] [rbp-10h]
  unsigned int v15; // [rsp+70h] [rbp+30h] BYREF
  struct tagPOINT v16; // [rsp+80h] [rbp+40h] BYREF
  __int64 v17; // [rsp+88h] [rbp+48h]

  v2 = *(DirectUI::Element **)(a1 + 40);
  v16.x = 0;
  v16.y = 0;
  Root = DirectUI::Element::GetRoot(v2);
  Parent = DirectUI::Element::GetParent(v2);
  DirectUI::Element::MapElementPoint(Parent, Root, a2, &v16);
  v7 = *(_QWORD *)(a1 + 128);
  LODWORD(a2) = DirectUI::Element::GetY(v2);
  v8 = DirectUI::Element::GetX(v2);
  HIDWORD(v14) = (_DWORD)a2;
  v11 = v16.x - v7;
  LODWORD(v14) = v8;
  v12 = v16.y - HIDWORD(v7);
  LODWORD(v17) = v11;
  HIDWORD(v17) = v16.y - HIDWORD(v7);
  if ( (qword_18075F640 & 8) != 0 )
    sub_180399F28(v10, v9, v11, v12, (__int64)L"TileBeingDragged");
  v15 = 0;
  Animation = DirectUI::Element::GetAnimation(v2);
  DirectUI::Element::SetAnimation(v2, Animation & 0xFFFFEFFF);
  DirectUI::Element::StartDefer(v2, &v15);
  DirectUI::Element::SetX(v2, v11);
  DirectUI::Element::SetY(v2, v12);
  if ( !*(_BYTE *)(a1 + 162) )
    sub_180399CD4(a1, v14, v17);
  DirectUI::Element::EndDefer(v2, v15);
  if ( !*(_BYTE *)(a1 + 162) )
  {
    *(_BYTE *)(a1 + 162) = 1;
    sub_180399D78(a1);
  }
}
