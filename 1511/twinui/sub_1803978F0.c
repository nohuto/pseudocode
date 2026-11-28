/*
 * XREFs of sub_1803978F0 @ 0x1803978F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18021A0C4 @ 0x18021A0C4 (sub_18021A0C4.c)
 *     sub_18021B314 @ 0x18021B314 (sub_18021B314.c)
 *     sub_1802CA304 @ 0x1802CA304 (sub_1802CA304.c)
 *     sub_18039706C @ 0x18039706C (sub_18039706C.c)
 */

void __fastcall sub_1803978F0(
        __int64 a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  char Bool; // si
  __int64 *v9; // rdi
  __int64 v10; // rdx
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v13; // r8
  const struct DirectUI::PropertyInfo *v14; // rax
  bool v15; // al
  unsigned __int16 v16[8]; // [rsp+30h] [rbp-30h] BYREF
  const WCHAR *v17; // [rsp+40h] [rbp-20h] BYREF
  const unsigned __int16 *v18[3]; // [rsp+48h] [rbp-18h] BYREF

  if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))sub_1801653D0) )
  {
    Bool = DirectUI::Value::GetBool(a5);
    *(_BYTE *)(*(_QWORD *)(a1 + 392) + 328LL) = Bool;
    v9 = *(__int64 **)(a1 + 400);
    v10 = *v9;
    LOBYTE(v10) = Bool;
    (*(void (__fastcall **)(__int64 *, __int64))(*v9 + 48))(v9, v10);
    sub_1802CA304(*(_BYTE **)(a1 + 408), Bool);
    v11 = StrToID(L"PinnedIcon");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v11);
    DirectUI::Element::SetLayoutPos(Descendent, Bool != 0 ? 2 : -3);
    if ( Bool )
    {
      memset(v18, 0, sizeof(v18));
      if ( sub_1800C6650((HMODULE)&_ImageBase, 0x11FAu, v13, &v17, v16)
        && (int)sub_1800C58B0((__int64)v18, (__int64)v17, v16[0]) >= 0 )
      {
        DirectUI::Element::SetAccItemStatus((DirectUI::Element *)a1, v18[0]);
      }
      sub_1800C57DC((__int64)v18);
    }
    else
    {
      v14 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccItemStatusProp();
      DirectUI::Element::RemoveLocalValue((DirectUI::Element *)a1, v14);
    }
  }
  else if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::TouchButton::PressedProp) )
  {
    if ( (unsigned int)sub_18039706C((DirectUI::Element *)a1) != 4
      && (unsigned int)sub_18039706C((DirectUI::Element *)a1) != 5
      && (unsigned int)sub_18039706C((DirectUI::Element *)a1) != 7 )
    {
      v17 = 0LL;
      v15 = DirectUI::Value::GetBool(a5);
      *(_QWORD *)&v16[2] = 0LL;
      sub_18021B314(&v17, a1, 5 - v15, 0LL, 0LL);
      sub_1801F49F0(&v17);
    }
  }
  else if ( sub_18021A0C4((__int64)a2, a3, (__int64 (__fastcall *)(_QWORD))DirectUI::Element::ExtentProp) )
  {
    *(_BYTE *)(a1 + 449) = 0;
  }
  DirectUI::TouchButton::OnPropertyChanged((DirectUI::TouchButton *)a1, a2, a3, a4, a5);
}
