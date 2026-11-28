/*
 * XREFs of sub_1804B2FF4 @ 0x1804B2FF4
 * Callers:
 *     sub_1804AF180 @ 0x1804AF180 (sub_1804AF180.c)
 * Callees:
 *     sub_18005652C @ 0x18005652C (sub_18005652C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804B359C @ 0x1804B359C (sub_1804B359C.c)
 */

__int64 __fastcall sub_1804B2FF4(__int64 a1)
{
  char v1; // bp
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v4; // rax
  int v5; // r14d
  __int64 v6; // rdi

  v1 = 1;
  DirectUI::Element::SetVisible((DirectUI::Element *)a1, 1);
  Root = DirectUI::Element::GetRoot((DirectUI::Element *)a1);
  v4 = (DirectUI::HWNDElement *)sub_18005652C((__int64)Root);
  if ( v4 && DirectUI::HWNDElement::ShowFocus(v4) )
    sub_1804B359C(a1);
  else
    v1 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 272) + 272LL))(*(_QWORD *)(a1 + 272));
  if ( v5 >= 0 )
  {
    if ( v1 )
    {
      v6 = *(_QWORD *)(a1 + 328);
      if ( v6 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 168LL))(*(_QWORD *)(a1 + 328));
    }
  }
  return (unsigned int)v5;
}
