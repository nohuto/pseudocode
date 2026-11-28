/*
 * XREFs of sub_1803301D0 @ 0x1803301D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_180332464 @ 0x180332464 (sub_180332464.c)
 *     sub_180332998 @ 0x180332998 (sub_180332998.c)
 *     sub_180332B3C @ 0x180332B3C (sub_180332B3C.c)
 *     sub_180332D78 @ 0x180332D78 (sub_180332D78.c)
 *     sub_180333230 @ 0x180333230 (sub_180333230.c)
 */

void __fastcall sub_1803301D0(
        __int64 a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  __int64 v9; // rdx
  DirectUI::Element *v10; // rbx
  bool Bool; // al
  DirectUI::Element *v12; // rbx
  unsigned int v13; // eax
  bool v14; // zf
  int v15; // eax
  int v16; // eax
  __int128 v17; // [rsp+30h] [rbp-48h] BYREF

  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::KeyFocusedProp) )
  {
    LOBYTE(v9) = DirectUI::Value::GetBool(a5);
    sub_180332464(a1, v9);
  }
  else if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::WidthProp)
         || sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::HeightProp) )
  {
    if ( *(_QWORD *)(a1 + 568) )
    {
      v14 = *(_DWORD *)(a1 + 596) == 0;
      v17 = 0LL;
      if ( !v14 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int128 *))(**(_QWORD **)(a1 + 336) + 592LL))(
          *(_QWORD *)(a1 + 336),
          *(_QWORD *)(a1 + 240),
          0LL,
          &v17);
      if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::WidthProp) )
      {
        if ( *(_DWORD *)(a1 + 596) )
          v15 = (int)(float)(*((float *)&v17 + 2) + 0.5);
        else
          DirectUI::Value::GetInt(a5);
        DirectUI::Element::SetWidth(*(DirectUI::Element **)(a1 + 568), v15);
      }
      else
      {
        if ( *(_DWORD *)(a1 + 596) )
          v16 = (int)(float)(*((float *)&v17 + 3) + 0.5);
        else
          DirectUI::Value::GetInt(a5);
        DirectUI::Element::SetHeight(*(DirectUI::Element **)(a1 + 568), v16);
      }
    }
    else if ( *(_BYTE *)(a1 + 584) && !*(_BYTE *)(a1 + 581) )
    {
      sub_180332B3C(a1, 0LL);
    }
    sub_180332D78(a1);
    sub_180332998(a1);
  }
  else if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::MouseFocusedProp)
         && *(_BYTE *)(a1 + 581)
         && *(_BYTE *)(a1 + 582) )
  {
    sub_180333230(a1);
    v10 = *(DirectUI::Element **)(a1 + 368);
    Bool = DirectUI::Value::GetBool(a5);
    DirectUI::Element::SetVisible(v10, Bool);
    v12 = *(DirectUI::Element **)(a1 + 368);
    v13 = sub_180140BA4(0x12u);
    DirectUI::Element::SetBackgroundColor(v12, v13);
  }
  DirectUI::Element::OnPropertyChanged((DirectUI::Element *)a1, a2, a3, a4, a5);
}
