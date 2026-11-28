/*
 * XREFs of sub_180310500 @ 0x180310500
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_180309A18 @ 0x180309A18 (sub_180309A18.c)
 *     sub_180317AD0 @ 0x180317AD0 (sub_180317AD0.c)
 *     sub_180317B10 @ 0x180317B10 (sub_180317B10.c)
 *     sub_1803217D4 @ 0x1803217D4 (sub_1803217D4.c)
 *     sub_180322264 @ 0x180322264 (sub_180322264.c)
 *     sub_180327BE8 @ 0x180327BE8 (sub_180327BE8.c)
 *     sub_180327C2C @ 0x180327C2C (sub_180327C2C.c)
 *     sub_180337AA8 @ 0x180337AA8 (sub_180337AA8.c)
 *     sub_18033CC14 @ 0x18033CC14 (sub_18033CC14.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_180548564 @ 0x180548564 (sub_180548564.c)
 */

char __fastcall sub_180310500(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, DirectUI::Value *a6)
{
  _UNKNOWN **v6; // rax
  int v7; // esi
  __int64 v12; // rbp
  __int64 v13; // rbx
  DirectUI::Element *v14; // rdi
  struct DirectUI::Element *Root; // rax
  __int64 v16; // rax
  __int64 v17; // rbx
  DirectUI::Element *v18; // rdi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v6 = &retaddr;
  v7 = 0;
  if ( *(_BYTE *)(a1 + 1209) )
    return (char)v6;
  v12 = a1 - 152;
  if ( *(_QWORD *)(a1 - 152 + 16 * (*(int *)(a1 - 152 + 1016) + 20LL)) && a2 == sub_180317B10(a1 - 152) )
  {
    LOBYTE(v6) = sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ExtentProp);
    if ( (_BYTE)v6 )
    {
      sub_180322264(*(_QWORD *)(v12 + 16 * (*(int *)(v12 + 1016) + 20LL)), 1LL);
      v6 = *(_UNKNOWN ***)(v12 + 16 * (*(int *)(v12 + 1016) + 20LL));
      if ( v6[51] )
        LOBYTE(v6) = sub_180337AA8(*(_QWORD *)(*(_QWORD *)(v12 + 16 * (*(int *)(v12 + 1016) + 20LL)) + 408LL));
    }
    return (char)v6;
  }
  if ( a2 == *(_QWORD *)(a1 + 216) )
  {
    LOBYTE(v6) = sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::VisibleProp);
    if ( (_BYTE)v6 )
    {
      LOBYTE(v6) = DirectUI::Value::GetBool(a6);
      if ( *(_BYTE *)(a1 + 964) != (_BYTE)v6 )
      {
        *(_BYTE *)(a1 + 964) = (_BYTE)v6;
        LOBYTE(v6) = sub_18033CC14(a1 + 872, 0LL);
      }
    }
    return (char)v6;
  }
  if ( *(_QWORD *)(v12 + 16 * (*(int *)(v12 + 1016) + 20LL)) && a2 == sub_180317AD0(v12) )
  {
    if ( sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::ScrollBar::MinimumProp)
      || (LOBYTE(v6) = sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::ScrollBar::MaximumProp), (_BYTE)v6) )
    {
      LOBYTE(v6) = sub_180327C2C(*(_QWORD *)(v12 + 16 * (*(int *)(v12 + 1016) + 20LL)) + 344LL);
    }
    return (char)v6;
  }
  if ( a2 == *(_QWORD *)(v12 + 16 * (*(int *)(v12 + 1016) + 20LL)) )
  {
    if ( sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ParentProp)
      && DirectUI::Value::GetElement(a6) )
    {
      v13 = *(_QWORD *)(v12 + 16 * (*(int *)(v12 + 1016) + 20LL));
      v14 = (DirectUI::Element *)sub_180309A18(v13);
      sub_1801489A4(v13 + 608);
      if ( v14 )
      {
        *(_QWORD *)(v13 + 616) = v14;
        if ( (int)DirectUI::Element::AddListener(v14, (struct DirectUI::IElementListener *)(v13 + 608)) < 0 )
          *(_QWORD *)(v13 + 616) = 0LL;
      }
      sub_180327BE8(*(_QWORD *)(v12 + 16 * (*(int *)(v12 + 1016) + 20LL)) + 344LL);
      Root = DirectUI::Element::GetRoot(*(DirectUI::Element **)(v12 + 16 * (*(int *)(v12 + 1016) + 20LL)));
      GsDriverEntry_0(a1 + 144, Root);
      sub_180548564(*(_QWORD *)(a1 + 152), a1 + 856);
      v6 = *(_UNKNOWN ***)(a1 + 856);
      *(_QWORD *)(a1 + 368) = v6;
      return (char)v6;
    }
    LOBYTE(v6) = sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ExtentProp);
    if ( !(_BYTE)v6 )
      return (char)v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 144) + 104LL))(a1 - 144);
    v16 = *(int *)(v12 + 1016);
LABEL_35:
    v6 = *(_UNKNOWN ***)(v12 + 16 * (v16 + 20));
    *((_DWORD *)v6 + 166) = 0;
    *((_BYTE *)v6 + 661) = 0;
    return (char)v6;
  }
  LOBYTE(v6) = *(_DWORD *)(v12 + 1016) == 0;
  if ( !*(_QWORD *)(v12 + 16 * ((unsigned __int8)v6 + 20LL)) )
    return (char)v6;
  LOBYTE(v6) = *(_DWORD *)(v12 + 1016) == 0;
  if ( a2 != *(_QWORD *)(v12 + 16 * ((unsigned __int8)v6 + 20LL)) )
    return (char)v6;
  if ( !sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ParentProp)
    || !DirectUI::Value::GetElement(a6) )
  {
    LOBYTE(v6) = sub_18021A0C4(a3, a4, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ExtentProp);
    if ( !(_BYTE)v6 )
      return (char)v6;
    sub_1803217D4(*(_QWORD *)(v12 + 16 * ((*(_DWORD *)(v12 + 1016) == 0) + 20LL)));
    v16 = *(_DWORD *)(v12 + 1016) == 0;
    goto LABEL_35;
  }
  v17 = *(_QWORD *)(v12 + 16 * ((*(_DWORD *)(v12 + 1016) == 0) + 20LL));
  v18 = (DirectUI::Element *)sub_180309A18(v17);
  sub_1801489A4(v17 + 608);
  if ( v18 )
  {
    *(_QWORD *)(v17 + 616) = v18;
    if ( (int)DirectUI::Element::AddListener(v18, (struct DirectUI::IElementListener *)(v17 + 608)) < 0 )
      *(_QWORD *)(v17 + 616) = 0LL;
  }
  LOBYTE(v7) = *(_DWORD *)(v12 + 1016) == 0;
  LOBYTE(v6) = sub_180327BE8(*(_QWORD *)(v12 + 16 * (v7 + 20LL)) + 344LL);
  return (char)v6;
}
