/*
 * XREFs of sub_18039E9FC @ 0x18039E9FC
 * Callers:
 *     sub_18039E1A0 @ 0x18039E1A0 (sub_18039E1A0.c)
 *     sub_18039E70C @ 0x18039E70C (sub_18039E70C.c)
 *     sub_18039F048 @ 0x18039F048 (sub_18039F048.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18039E814 @ 0x18039E814 (sub_18039E814.c)
 *     sub_18039EB64 @ 0x18039EB64 (sub_18039EB64.c)
 *     sub_18039F1E0 @ 0x18039F1E0 (sub_18039F1E0.c)
 *     sub_18039F2E4 @ 0x18039F2E4 (sub_18039F2E4.c)
 */

void __fastcall sub_18039E9FC(__int64 a1, char a2, char a3)
{
  DirectUI::Element *v6; // rcx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v8; // rax
  __int64 (__fastcall ***v9)(); // rbp
  DirectUI::Element *v10; // rcx
  int v11; // ebx
  bool v12; // cf
  __int64 (__fastcall ***v13)(); // rax
  unsigned int v14; // esi
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 (__fastcall **v17)(); // rbx
  bool Selected; // al
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // [rsp+60h] [rbp+8h]
  __int64 v22; // [rsp+78h] [rbp+20h] BYREF

  if ( *(_BYTE *)(a1 + 40) )
  {
    sub_18039EB64(a1);
    v6 = *(DirectUI::Element **)(a1 + 32);
    *(_WORD *)(a1 + 40) = 0;
    *(_BYTE *)(a1 + 119) = 0;
    DisplayNode = DirectUI::Element::GetDisplayNode(v6);
    ReleaseLayeredRef(DisplayNode);
    if ( *(_BYTE *)(a1 + 118) )
    {
      v8 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 32));
      ClearTopmostVisual(v8);
    }
    v9 = &off_18075D798;
    if ( a2 )
    {
      v10 = *(DirectUI::Element **)(a1 + 32);
      v22 = 0LL;
      v11 = *(_DWORD *)(a1 + 44) - DirectUI::Element::GetX(v10);
      LODWORD(v21) = v11;
      HIDWORD(v21) = *(_DWORD *)(a1 + 48) - DirectUI::Element::GetY(*(DirectUI::Element **)(a1 + 32));
      if ( DirectUI::Element::IsRTL(*(DirectUI::Element **)(a1 + 32)) )
        LODWORD(v21) = -v11;
      v12 = a3 != DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 32));
      v13 = &off_18075D798;
      v14 = 2 - v12;
      if ( *(_QWORD *)(a1 + 80) )
        v13 = *(__int64 (__fastcall ****)())(a1 + 80);
      v15 = (__int64)v13[1];
      if ( !a3 && DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 32)) )
        v15 = 0LL;
      v16 = *(_QWORD *)(a1 + 32);
      *(_BYTE *)(a1 + 120) = v14 == 1;
      sub_18039E814(&v22, v16, v14, v21, v15, a1 + 64);
      sub_1801F49F0(&v22);
    }
    if ( *(_QWORD *)(a1 + 88) )
      v9 = *(__int64 (__fastcall ****)())(a1 + 88);
    v17 = v9[1];
    Selected = DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 32));
    LOBYTE(v19) = 1;
    LOBYTE(v20) = Selected;
    sub_18039F1E0(a1, v17, v20, v19);
    sub_18039F2E4(a1, 0LL);
  }
}
