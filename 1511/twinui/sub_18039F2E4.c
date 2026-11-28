/*
 * XREFs of sub_18039F2E4 @ 0x18039F2E4
 * Callers:
 *     sub_18039E3F0 @ 0x18039E3F0 (sub_18039E3F0.c)
 *     sub_18039E8C0 @ 0x18039E8C0 (sub_18039E8C0.c)
 *     sub_18039E9A0 @ 0x18039E9A0 (sub_18039E9A0.c)
 *     sub_18039E9FC @ 0x18039E9FC (sub_18039E9FC.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18039EB64 @ 0x18039EB64 (sub_18039EB64.c)
 *     sub_18057D418 @ 0x18057D418 (sub_18057D418.c)
 *     sub_18057D4CC @ 0x18057D4CC (sub_18057D4CC.c)
 *     sub_18057D5F4 @ 0x18057D5F4 (sub_18057D5F4.c)
 */

void __fastcall sub_18039F2E4(__int64 a1, char a2)
{
  __int64 v4; // r8
  __int64 (__fastcall ***v5)(); // rbp
  __int64 (__fastcall ***v6)(); // rax
  __int64 (__fastcall ***v7)(); // rcx
  struct DirectUI::Element *Parent; // rbx
  __int64 (__fastcall ***v9)(); // rcx
  __int64 (__fastcall ***v10)(); // rcx
  __int64 (__fastcall ***v11)(); // rax
  struct DirectUI::Element *v12; // rbx
  DirectUI::Element *v13; // rax
  __int64 (__fastcall ***v14)(); // rbx
  struct DirectUI::Element *v15; // rbx
  DirectUI::Element *v16; // rax
  DirectUI::Element *v17; // rcx
  const struct tagSIZE *Extent; // rax
  int v19; // ebx
  __int64 (__fastcall ***v20)(); // rcx
  int v21; // edi
  __int64 (__fastcall ***v22)(); // rcx
  __int64 (__fastcall ***v23)(); // rcx
  __int64 (__fastcall ***v24)(); // rcx
  struct HGADGET__ *DisplayNode; // rax
  __int64 (__fastcall ***v26)(); // rcx
  struct HGADGET__ *v27; // rax
  __int64 v28; // rdx
  const struct tagRECT *Padding; // rax
  __int64 (__fastcall ***v30)(); // rcx
  __int64 (__fastcall ***v31)(); // rcx
  __int64 (__fastcall ***v32)(); // rcx
  struct HGADGET__ *v33; // rax
  __int64 (__fastcall ***v34)(); // rcx
  __int64 (__fastcall ***v35)(); // rcx
  __int64 (__fastcall ***v36)(); // rcx
  __int64 (__fastcall ***v37)(); // rcx
  __int64 (__fastcall ***v38)(); // rax
  struct DirectUI::Element *v39; // rbx
  DirectUI::Element *v40; // rax
  struct HGADGET__ *v41; // rax
  struct DirectUI::Value *v42; // [rsp+50h] [rbp+8h] BYREF

  sub_18039EB64(a1);
  v4 = *(_QWORD *)(a1 + 96);
  v5 = &off_18075D798;
  v6 = &off_18075D798;
  if ( v4 )
    v6 = *(__int64 (__fastcall ****)())(a1 + 96);
  if ( v6[1] )
  {
    v7 = &off_18075D798;
    if ( a2 )
    {
      if ( v4 )
        v7 = *(__int64 (__fastcall ****)())(a1 + 96);
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)v7[1]);
      if ( Parent != DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 32)) )
      {
        v9 = &off_18075D798;
        if ( *(_QWORD *)(a1 + 96) )
          v9 = *(__int64 (__fastcall ****)())(a1 + 96);
        if ( DirectUI::Element::GetParent((DirectUI::Element *)v9[1]) )
        {
          v10 = &off_18075D798;
          v11 = &off_18075D798;
          if ( *(_QWORD *)(a1 + 96) )
          {
            v10 = *(__int64 (__fastcall ****)())(a1 + 96);
            v11 = v10;
          }
          v12 = (struct DirectUI::Element *)v11[1];
          v13 = DirectUI::Element::GetParent((DirectUI::Element *)v10[1]);
          DirectUI::Element::Remove(v13, v12);
        }
        v14 = &off_18075D798;
        if ( *(_QWORD *)(a1 + 96) )
          v14 = *(__int64 (__fastcall ****)())(a1 + 96);
        v15 = (struct DirectUI::Element *)v14[1];
        v16 = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 32));
        DirectUI::Element::Add(v16, v15);
      }
      v17 = *(DirectUI::Element **)(a1 + 32);
      v42 = 0LL;
      Extent = DirectUI::Element::GetExtent(v17, &v42);
      v19 = *(_DWORD *)(a1 + 44);
      v20 = &off_18075D798;
      v21 = *(_DWORD *)(a1 + 48);
      if ( *(_QWORD *)(a1 + 96) )
        v20 = *(__int64 (__fastcall ****)())(a1 + 96);
      sub_18057D5F4(v20[1], (unsigned int)Extent->cx, (unsigned int)Extent->cy);
      v22 = &off_18075D798;
      if ( *(_QWORD *)(a1 + 96) )
        v22 = *(__int64 (__fastcall ****)())(a1 + 96);
      DirectUI::Element::SetX((DirectUI::Element *)v22[1], v19);
      v23 = &off_18075D798;
      if ( *(_QWORD *)(a1 + 96) )
        v23 = *(__int64 (__fastcall ****)())(a1 + 96);
      DirectUI::Element::SetY((DirectUI::Element *)v23[1], v21);
      v24 = &off_18075D798;
      if ( *(_QWORD *)(a1 + 96) )
        v24 = *(__int64 (__fastcall ****)())(a1 + 96);
      DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v24[1]);
      SetGadgetOrder(DisplayNode, 0LL, 4LL);
      v26 = &off_18075D798;
      if ( *(_QWORD *)(a1 + 96) )
        v26 = *(__int64 (__fastcall ****)())(a1 + 96);
      v27 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v26[1]);
      LOBYTE(v28) = 0x80;
      sub_18057D418(v27, v28);
      sub_18021A9A4(&v42);
      Padding = DirectUI::Element::GetPadding(*(DirectUI::Element **)(a1 + 32), &v42);
      v30 = &off_18075D798;
      if ( *(_QWORD *)(a1 + 96) )
        v30 = *(__int64 (__fastcall ****)())(a1 + 96);
      DirectUI::Element::SetPadding(
        (DirectUI::Element *)v30[1],
        Padding->left + *(_DWORD *)(a1 + 128),
        Padding->top + *(_DWORD *)(a1 + 132),
        Padding->right + *(_DWORD *)(a1 + 136),
        Padding->bottom + *(_DWORD *)(a1 + 140));
      v31 = &off_18075D798;
      if ( *(_QWORD *)(a1 + 96) )
        v31 = *(__int64 (__fastcall ****)())(a1 + 96);
      DirectUI::Element::SetVisible((DirectUI::Element *)v31[1], 1);
      if ( !*(_BYTE *)(a1 + 117) )
      {
        v32 = &off_18075D798;
        if ( *(_QWORD *)(a1 + 96) )
          v32 = *(__int64 (__fastcall ****)())(a1 + 96);
        v33 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v32[1]);
        AddLayeredRef(v33);
        if ( *(_QWORD *)(a1 + 96) )
          v5 = *(__int64 (__fastcall ****)())(a1 + 96);
        sub_18057D4CC(v5[1], 24LL);
        *(_BYTE *)(a1 + 117) = 1;
      }
      sub_18021A9A4(&v42);
    }
    else
    {
      if ( v4 )
        v7 = *(__int64 (__fastcall ****)())(a1 + 96);
      if ( DirectUI::Element::GetX((DirectUI::Element *)v7[1]) == *(_DWORD *)(a1 + 44) )
      {
        v34 = &off_18075D798;
        if ( *(_QWORD *)(a1 + 96) )
          v34 = *(__int64 (__fastcall ****)())(a1 + 96);
        if ( DirectUI::Element::GetY((DirectUI::Element *)v34[1]) == *(_DWORD *)(a1 + 48) )
        {
          v35 = &off_18075D798;
          if ( *(_QWORD *)(a1 + 96) )
            v35 = *(__int64 (__fastcall ****)())(a1 + 96);
          DirectUI::Element::SetVisible((DirectUI::Element *)v35[1], 0);
          v36 = &off_18075D798;
          if ( *(_QWORD *)(a1 + 96) )
            v36 = *(__int64 (__fastcall ****)())(a1 + 96);
          if ( DirectUI::Element::GetParent((DirectUI::Element *)v36[1]) )
          {
            v37 = &off_18075D798;
            v38 = &off_18075D798;
            if ( *(_QWORD *)(a1 + 96) )
            {
              v37 = *(__int64 (__fastcall ****)())(a1 + 96);
              v38 = v37;
            }
            v39 = (struct DirectUI::Element *)v38[1];
            v40 = DirectUI::Element::GetParent((DirectUI::Element *)v37[1]);
            DirectUI::Element::Remove(v40, v39);
          }
        }
      }
      if ( *(_BYTE *)(a1 + 117) )
      {
        if ( *(_QWORD *)(a1 + 96) )
          v5 = *(__int64 (__fastcall ****)())(a1 + 96);
        v41 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v5[1]);
        ReleaseLayeredRef(v41);
        *(_BYTE *)(a1 + 117) = 0;
      }
    }
  }
}
