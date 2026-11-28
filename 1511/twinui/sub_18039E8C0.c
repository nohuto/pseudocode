/*
 * XREFs of sub_18039E8C0 @ 0x18039E8C0
 * Callers:
 *     sub_18039E894 @ 0x18039E894 (sub_18039E894.c)
 *     sub_18039F048 @ 0x18039F048 (sub_18039F048.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18039F2E4 @ 0x18039F2E4 (sub_18039F2E4.c)
 *     sub_18057D4CC @ 0x18057D4CC (sub_18057D4CC.c)
 */

void __fastcall sub_18039E8C0(__int64 a1)
{
  bool Selected; // al
  DirectUI::Element *v3; // rcx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v5; // rax
  __int64 v6; // rdx
  struct HGADGET__ *v7; // rax
  struct HGADGET__ *v8; // [rsp+20h] [rbp-98h] BYREF
  int v9; // [rsp+30h] [rbp-88h]
  int v10; // [rsp+34h] [rbp-84h]
  int v11; // [rsp+44h] [rbp-74h]

  if ( !*(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 1;
    Selected = DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 32));
    v3 = *(DirectUI::Element **)(a1 + 32);
    *(_BYTE *)(a1 + 60) = Selected;
    DisplayNode = DirectUI::Element::GetDisplayNode(v3);
    AddLayeredRef(DisplayNode);
    sub_18057D4CC(*(_QWORD *)(a1 + 32), 25LL);
    v5 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 32));
    SetGadgetFlags(v5, 32LL, 32LL);
    if ( *(_BYTE *)(a1 + 118) )
    {
      v7 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 32));
      v11 = 0;
      v8 = v7;
      v10 = 10;
      v9 = 32;
      SetTransitionVisualProperties(0LL, 1LL, &v8);
    }
    if ( !*(_BYTE *)(a1 + 60) )
    {
      LOBYTE(v6) = 1;
      sub_18039F2E4(a1, v6);
    }
  }
}
