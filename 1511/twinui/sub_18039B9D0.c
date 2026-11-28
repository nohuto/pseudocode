/*
 * XREFs of sub_18039B9D0 @ 0x18039B9D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1802CC3D8 @ 0x1802CC3D8 (sub_1802CC3D8.c)
 *     sub_180399FE0 @ 0x180399FE0 (sub_180399FE0.c)
 *     sub_18039F7F4 @ 0x18039F7F4 (sub_18039F7F4.c)
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_18039B9D0(DirectUI::Element *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  DirectUI::Element *v6; // rsi
  int v7; // ebp
  int v8; // eax
  int v9; // r8d
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v11; // rax
  int v12; // eax
  int v13; // r8d
  unsigned __int16 v14; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  struct DirectUI::Event *v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rdi
  struct DirectUI::Element *v22; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v6 = a1;
  if ( a4 )
    *a4 = 0LL;
  v7 = 0;
  if ( !*((_QWORD *)a1 + 21) )
  {
    v22 = 0LL;
    v8 = sub_18004C034((__int64)a1, 1);
    v7 = sub_18039F7F4(v8, (unsigned int)L"SelectionIndicationRect", v9, *((_QWORD *)v6 - 14), 0LL, (__int64)&v22);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( v22 )
    {
      GsDriverEntry_0((char *)v6 + 160, v22);
      DirectUI::Element::Add(*((DirectUI::Element **)v6 - 14), v22);
      sub_1803AC1BC(v22, (char *)v6 + 408);
      a1 = (DirectUI::Element *)*((_QWORD *)v6 - 15);
      if ( a1 )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(a1);
        if ( (GetGadgetFlags(DisplayNode) & 0x2000) != 0 )
        {
          v11 = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)v6 - 14));
          AddLayeredRef(v11);
        }
      }
    }
  }
  if ( !*((_QWORD *)v6 + 19) )
  {
    v22 = 0LL;
    v12 = sub_18004C034((__int64)a1, 1);
    v7 = sub_18039F7F4(v12, (unsigned int)L"SelectionCheck", v13, *((_QWORD *)v6 - 14), 0LL, (__int64)&v22);
    if ( v7 < 0 )
      return (unsigned int)v7;
    if ( v22 )
    {
      GsDriverEntry_0((char *)v6 + 144, v22);
      DirectUI::Element::Add(*((DirectUI::Element **)v6 - 14), v22);
      sub_1803AC1BC(v22, (char *)v6 + 408);
    }
  }
  v14 = StrToID(L"CheckmarkGlyph");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)((char *)v6 - 544), v14);
  v16 = StrToID(L"TriangleGlyph");
  v17 = DirectUI::Element::FindDescendent((DirectUI::Element *)((char *)v6 - 544), v16);
  sub_1802CC3D8(v17, Descendent);
  v18 = (struct DirectUI::Event *)sub_180399FE0();
  if ( v18 )
  {
    *((_QWORD *)v18 + 1) = off_18075DFB0;
    DirectUI::Element::_PostEvent((DirectUI::Element *)((char *)v6 - 544), v18, 33784);
  }
  *a2 = (char *)v6 + 160;
  *a3 = (char *)v6 + 144;
  v19 = *((_QWORD *)v6 - 14);
  v20 = *((_QWORD *)v6 + 21);
  GsDriverEntry_0(v19 + 280, *((_QWORD *)v6 + 19));
  GsDriverEntry_0(v19 + 296, v20);
  return (unsigned int)v7;
}
