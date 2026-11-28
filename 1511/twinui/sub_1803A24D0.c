/*
 * XREFs of sub_1803A24D0 @ 0x1803A24D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CC38C @ 0x1802CC38C (sub_1802CC38C.c)
 *     sub_1803984E8 @ 0x1803984E8 (sub_1803984E8.c)
 */

char __fastcall sub_1803A24D0(__int64 *a1, char a2)
{
  char v2; // si
  bool v4; // zf
  char v5; // al
  int v6; // edx
  int v7; // ebx
  unsigned int v8; // edx
  unsigned int v9; // eax
  struct HGADGET__ *DisplayNode; // rax
  __int64 v11; // rax
  unsigned int v12; // eax
  __int64 v13; // rdx
  struct HGADGET__ *v14; // rax
  __int64 v15; // rcx

  v2 = 0;
  if ( !a2 || (v4 = !sub_1802CC38C((DirectUI::Element *)a1), v5 = 1, v4) )
    v5 = 0;
  v6 = *((_DWORD *)a1 + 114);
  *((_BYTE *)a1 + 496) = v5;
  v7 = sub_1803984E8(2, v6);
  if ( *((_BYTE *)a1 + 496) )
  {
    if ( *((_DWORD *)a1 + 113) )
    {
      DirectUI::Element::SetEdgeHighlightThickness((DirectUI::Element *)a1[54], 1, 1, 1, 1);
      v8 = sub_180140BA4(0x238u);
    }
    else
    {
      if ( !*((_BYTE *)a1 + 493) )
        goto LABEL_10;
      DirectUI::Element::SetEdgeHighlightThickness((DirectUI::Element *)a1[54], 1, 1, 1, 1);
      v8 = 452984831;
    }
    DirectUI::Element::SetEdgeHighlightColor((DirectUI::Element *)a1[54], v8);
LABEL_10:
    DirectUI::Element::SetEdgeHighlightThickness((DirectUI::Element *)a1, v7, v7, v7, v7);
    v9 = sub_180140BA4(0xDBu);
    DirectUI::Element::SetEdgeHighlightColor((DirectUI::Element *)a1, v9);
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    if ( (GetGadgetFlags(DisplayNode) & 1) != 0 )
    {
      v11 = *a1;
      v2 = 1;
      *((_BYTE *)a1 + 494) = 1;
      (*(void (__fastcall **)(__int64 *, _QWORD))(v11 + 456))(a1, 0LL);
    }
    return v2;
  }
  if ( *((_DWORD *)a1 + 113) )
  {
    DirectUI::Element::SetEdgeHighlightThickness((DirectUI::Element *)a1[54], 1, 1, 1, 1);
    v12 = sub_180140BA4(0x238u);
    DirectUI::Element::SetEdgeHighlightColor((DirectUI::Element *)a1[54], v12);
    DirectUI::Element::SetEdgeHighlightThickness((DirectUI::Element *)a1, 0, 0, 0, 0);
  }
  else
  {
    if ( *((_BYTE *)a1 + 493) )
    {
      DirectUI::Element::SetEdgeHighlightThickness((DirectUI::Element *)a1[54], 1, 1, 1, 1);
      DirectUI::Element::SetEdgeHighlightColor((DirectUI::Element *)a1[54], 0x1AFFFFFFu);
    }
    v14 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    SetGadgetFlags(v14, 128LL, 128LL);
    DirectUI::Element::SetEdgeHighlightThickness((DirectUI::Element *)a1, 0, 0, 0, 0);
    DirectUI::Element::SetEdgeHighlightColor((DirectUI::Element *)a1, 0);
  }
  if ( *((_BYTE *)a1 + 494) && !*((_BYTE *)a1 + 495) )
  {
    v15 = *a1;
    *((_BYTE *)a1 + 494) = 0;
    v2 = 1;
    LOBYTE(v13) = 1;
    (*(void (__fastcall **)(__int64 *, __int64))(v15 + 456))(a1, v13);
  }
  return v2;
}
