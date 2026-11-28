/*
 * XREFs of sub_180332D78 @ 0x180332D78
 * Callers:
 *     sub_18032FB78 @ 0x18032FB78 (sub_18032FB78.c)
 *     sub_18032FD00 @ 0x18032FD00 (sub_18032FD00.c)
 *     sub_1803301D0 @ 0x1803301D0 (sub_1803301D0.c)
 *     sub_180331014 @ 0x180331014 (sub_180331014.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18032F3F8 @ 0x18032F3F8 (sub_18032F3F8.c)
 *     sub_18033EF38 @ 0x18033EF38 (sub_18033EF38.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

char __fastcall sub_180332D78(__int64 a1)
{
  int v2; // r14d
  unsigned int Height; // edi
  unsigned int Width; // ebx
  DirectUI::Element *v5; // rax
  int v6; // eax
  __int64 v7; // r8
  bool v8; // zf
  __int64 v9; // rdi
  unsigned __int16 v10; // ax
  struct DirectUI::Element *Descendent; // rax
  struct HGADGET__ *DisplayNode; // rax
  __int64 v13; // rcx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  struct HGADGET__ *v16; // rax
  __int64 v17; // rcx
  __int64 v19; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v20; // [rsp+28h] [rbp-18h]
  __int128 v21; // [rsp+30h] [rbp-10h] BYREF

  v2 = MulDiv(4, *(_DWORD *)(a1 + 552), 100);
  Height = DirectUI::Element::GetHeight((DirectUI::Element *)a1);
  LODWORD(v19) = 0;
  Width = DirectUI::Element::GetWidth((DirectUI::Element *)a1);
  v5 = (DirectUI::Element *)sub_18032F3F8((DirectUI::Element *)a1);
  v6 = DirectUI::Element::GetHeight(v5) - v2;
  v20 = __PAIR64__(Height, Width);
  v8 = *(_DWORD *)(a1 + 596) == 0;
  HIDWORD(v19) = v6;
  if ( !v8 )
  {
    v9 = *(_QWORD *)(a1 + 336);
    v21 = 0LL;
    LOBYTE(v7) = 1;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int128 *, __int64, unsigned __int64))(*(_QWORD *)v9 + 592LL))(
           v9,
           *(_QWORD *)(a1 + 240),
           v7,
           &v21,
           v19,
           v20);
    if ( v6 >= 0 )
    {
      LODWORD(v19) = (int)(float)(*(float *)&v21 + 0.5);
      LODWORD(v20) = (int)(float)(*((float *)&v21 + 2) + 0.5);
      HIDWORD(v19) = (int)(float)(*((float *)&v21 + 1) + 0.5) - v2;
      v6 = (int)(float)(*((float *)&v21 + 3) + 0.5);
      HIDWORD(v20) = v6;
    }
  }
  if ( !*(_QWORD *)(a1 + 368) )
  {
    v10 = StrToID(L"GroupHoverFocusVisual");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v10);
    LOBYTE(v6) = GsDriverEntry_0(a1 + 360, Descendent);
    if ( *(_QWORD *)(a1 + 368) )
    {
      LOBYTE(v6) = DirectUI::Element::IsHosted((DirectUI::Element *)a1);
      if ( (_BYTE)v6 )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 368));
        LOBYTE(v6) = AddLayeredRef(DisplayNode);
      }
    }
  }
  v13 = *(_QWORD *)(a1 + 368);
  if ( v13 )
    LOBYTE(v6) = sub_18033EF38(v13, &v19);
  if ( !*(_QWORD *)(a1 + 352) )
  {
    v14 = StrToID(L"GroupFocusRect");
    v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v14);
    LOBYTE(v6) = GsDriverEntry_0(a1 + 344, v15);
    if ( *(_QWORD *)(a1 + 352) )
    {
      LOBYTE(v6) = DirectUI::Element::IsHosted((DirectUI::Element *)a1);
      if ( (_BYTE)v6 )
      {
        v16 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 352));
        LOBYTE(v6) = AddLayeredRef(v16);
      }
    }
  }
  v17 = *(_QWORD *)(a1 + 352);
  if ( v17 )
    LOBYTE(v6) = sub_18033EF38(v17, &v19);
  return v6;
}
