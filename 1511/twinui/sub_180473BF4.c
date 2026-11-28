/*
 * XREFs of sub_180473BF4 @ 0x180473BF4
 * Callers:
 *     sub_180473D70 @ 0x180473D70 (sub_180473D70.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     floorf @ 0x18015A7E6 (floorf.c)
 *     sub_180473BC4 @ 0x180473BC4 (sub_180473BC4.c)
 *     sub_18057CD58 @ 0x18057CD58 (sub_18057CD58.c)
 *     sub_18057D0C4 @ 0x18057D0C4 (sub_18057D0C4.c)
 *     sub_18057D4CC @ 0x18057D4CC (sub_18057D4CC.c)
 *     sub_18057D558 @ 0x18057D558 (sub_18057D558.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180473BF4(DirectUI::Element **a1)
{
  __int64 v2; // rax
  int v3; // ebx
  struct DirectUI::Element *Root; // rax
  int v5; // eax
  float v6; // xmm0_4
  unsigned int v7; // eax
  struct HGADGET__ *DisplayNode; // rax
  unsigned int v9[4]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+20h] BYREF
  int v11; // [rsp+78h] [rbp+28h] BYREF
  int v12; // [rsp+7Ch] [rbp+2Ch]
  __int64 v13; // [rsp+80h] [rbp+30h]

  sub_180473BC4((__int64)a1);
  v9[0] = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, v9);
  v2 = sub_18057CD58(a1[26]);
  v3 = v2;
  v10 = v2;
  Root = DirectUI::Element::GetRoot((DirectUI::Element *)a1);
  v13 = sub_18057CD58(Root);
  v11 = (int)v13 / 2 - v3 / 2;
  v5 = sub_18004C034(v13, 0);
  v6 = floorf((float)((float)((float)v5 / 100.0) * 30.0) + 0.5);
  v12 = SHIDWORD(v13) / 2 - SHIDWORD(v10) / 2 - (int)v6;
  v10 = 0LL;
  v7 = (unsigned int)DirectUI::Element::GetRoot((DirectUI::Element *)a1);
  sub_18057D0C4(v7, (_DWORD)a1, 0, (unsigned int)&v11, (__int64)&v10);
  sub_18057D558(a1[26], 0LL, (unsigned int)v10, HIDWORD(v10));
  sub_18057D4CC(a1[26], 10LL);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A840);
  DisplayNode = DirectUI::Element::GetDisplayNode(a1[26]);
  AddLayeredRef(DisplayNode);
  DirectUI::Element::SetVisible(a1[26], 1);
  if ( v9[0] )
    DirectUI::Element::EndDefer((DirectUI::Element *)a1, v9[0]);
}
