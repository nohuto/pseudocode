/*
 * XREFs of sub_1803AEC70 @ 0x1803AEC70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1802CC3D8 @ 0x1802CC3D8 (sub_1802CC3D8.c)
 *     sub_180398428 @ 0x180398428 (sub_180398428.c)
 *     sub_180399FE0 @ 0x180399FE0 (sub_180399FE0.c)
 *     sub_18039F7F4 @ 0x18039F7F4 (sub_18039F7F4.c)
 *     sub_1803B0B88 @ 0x1803B0B88 (sub_1803B0B88.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_18057D5F4 @ 0x18057D5F4 (sub_18057D5F4.c)
 */

__int64 __fastcall sub_1803AEC70(__int64 a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  int v9; // edi
  unsigned __int64 v10; // rbp
  unsigned int v11; // ebx
  struct DirectUI::Element *v12; // rdi
  unsigned int v13; // eax
  __int64 v14; // r8
  struct DirectUI::Element *v15; // rdi
  unsigned int v16; // eax
  __int64 v17; // r8
  unsigned __int16 v18; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  struct DirectUI::Event *v22; // rax
  int v24; // [rsp+20h] [rbp-28h]
  struct DirectUI::Element *v25; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v7 = sub_180398428(*(_DWORD *)(a1 + 192), 0, *(_DWORD *)(a1 + 188), 0, v24);
  v9 = 0;
  v10 = HIDWORD(v7);
  v11 = v7;
  if ( !*(_QWORD *)(a1 + 144) )
  {
    v25 = 0LL;
    v12 = *(struct DirectUI::Element **)(a1 + 160);
    v13 = sub_18004C034(v8, 0);
    v9 = sub_18039F7F4(v13, L"ListSelectionBackground", v14, v12, 0LL, &v25);
    if ( v9 < 0 )
      return (unsigned int)v9;
    if ( v25 )
    {
      GsDriverEntry_0(a1 + 136, v25);
      DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 160), v25);
      sub_18057D5F4(v25, v11, (unsigned int)v10);
    }
  }
  if ( !*(_QWORD *)(a1 + 128) )
  {
    v25 = 0LL;
    v15 = *(struct DirectUI::Element **)(a1 + 160);
    v16 = sub_18004C034(v8, 0);
    v9 = sub_18039F7F4(v16, L"SelectionCheck", v17, v15, 0LL, &v25);
    if ( v9 < 0 )
      return (unsigned int)v9;
    if ( v25 )
    {
      GsDriverEntry_0(a1 + 120, v25);
      DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 160), v25);
      sub_18057D5F4(v25, v11, (unsigned int)v10);
    }
  }
  v18 = StrToID(L"CheckmarkGlyph");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 392), v18);
  v20 = StrToID(L"TriangleGlyph");
  v21 = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 392), v20);
  sub_1802CC3D8(v21, Descendent);
  sub_1803B0B88(a1 - 392);
  v22 = (struct DirectUI::Event *)sub_180399FE0();
  if ( v22 )
  {
    *((_QWORD *)v22 + 1) = off_18075DFB0;
    DirectUI::Element::_PostEvent((DirectUI::Element *)(a1 - 392), v22, 33784);
  }
  *a2 = a1 + 136;
  *a3 = a1 + 120;
  return (unsigned int)v9;
}
