/*
 * XREFs of sub_18039ED5C @ 0x18039ED5C
 * Callers:
 *     sub_18039E3F0 @ 0x18039E3F0 (sub_18039E3F0.c)
 *     sub_18039F1E0 @ 0x18039F1E0 (sub_18039F1E0.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

void __fastcall sub_18039ED5C(__int64 a1, char a2)
{
  __int64 (__fastcall ***v2)(); // rbx
  __int64 (__fastcall ***v4)(); // rcx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v7; // rax
  __int64 (__fastcall ***v8)(); // rcx
  struct DirectUI::Element *Parent; // rax
  _DWORD *Children; // rax
  _DWORD *v11; // r14
  int v12; // ecx
  __int64 v13; // rbp
  _DWORD *v14; // rcx
  __int64 (__fastcall ***v15)(); // rax
  DirectUI::Element *v16; // rcx
  __int64 (__fastcall ***v17)(); // rax
  struct HGADGET__ *v18; // rcx
  struct HGADGET__ *v19; // rax
  struct HGADGET__ *v20; // rax
  DirectUI::Value *v21; // [rsp+40h] [rbp+8h] BYREF

  v2 = &off_18075D798;
  v4 = &off_18075D798;
  if ( a2 )
  {
    if ( *(_QWORD *)(a1 + 88) )
      v4 = *(__int64 (__fastcall ****)())(a1 + 88);
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v4[1]);
    AddLayeredRef(DisplayNode);
  }
  else
  {
    if ( *(_QWORD *)(a1 + 88) )
      v4 = *(__int64 (__fastcall ****)())(a1 + 88);
    v7 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v4[1]);
    ReleaseLayeredRef(v7);
  }
  v21 = 0LL;
  v8 = &off_18075D798;
  if ( *(_QWORD *)(a1 + 88) )
    v8 = *(__int64 (__fastcall ****)())(a1 + 88);
  Parent = DirectUI::Element::GetParent((DirectUI::Element *)v8[1]);
  Children = (_DWORD *)DirectUI::Element::GetChildren(Parent, &v21);
  v11 = Children;
  if ( Children )
  {
    v12 = *Children;
    v13 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v12 & 0x10000000) != 0 )
          v14 = (_DWORD *)*((_QWORD *)v11 + 1);
        else
          v14 = v11 + 2;
        v15 = &off_18075D798;
        v16 = *(DirectUI::Element **)&v14[2 * v13];
        if ( *(_QWORD *)(a1 + 88) )
          v15 = *(__int64 (__fastcall ****)())(a1 + 88);
        if ( v16 != (DirectUI::Element *)v15[1] )
        {
          v17 = &off_18075D798;
          if ( *(_QWORD *)(a1 + 80) )
            v17 = *(__int64 (__fastcall ****)())(a1 + 80);
          if ( v16 != (DirectUI::Element *)v17[1] )
          {
            v18 = DirectUI::Element::GetDisplayNode(v16);
            if ( a2 )
              AddLayeredRef(v18);
            else
              ReleaseLayeredRef(v18);
          }
        }
        v12 = *v11;
        v13 = (unsigned int)(v13 + 1);
      }
      while ( (unsigned int)v13 < (*v11 & 0xFFFFFFFu) );
    }
  }
  if ( a2 )
  {
    if ( *(_QWORD *)(a1 + 80) )
      v2 = *(__int64 (__fastcall ****)())(a1 + 80);
    v19 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v2[1]);
    AddLayeredRef(v19);
  }
  else
  {
    if ( *(_QWORD *)(a1 + 80) )
      v2 = *(__int64 (__fastcall ****)())(a1 + 80);
    v20 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v2[1]);
    ReleaseLayeredRef(v20);
  }
  sub_18021A9A4(&v21);
}
