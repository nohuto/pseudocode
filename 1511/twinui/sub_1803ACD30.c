/*
 * XREFs of sub_1803ACD30 @ 0x1803ACD30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005652C @ 0x18005652C (sub_18005652C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A118 @ 0x18030A118 (sub_18030A118.c)
 *     sub_1803ACB8C @ 0x1803ACB8C (sub_1803ACB8C.c)
 */

int __fastcall sub_1803ACD30(DirectUI::Element **a1, int a2, unsigned int *a3)
{
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v5; // rax
  __int64 v6; // rdi

  if ( a2 != 5 )
    return sub_1803ACB8C((DirectUI::ElementProxy *)a1, a2, a3);
  Root = DirectUI::Element::GetRoot(a1[1]);
  v5 = (DirectUI::HWNDElement *)sub_18005652C((__int64)Root);
  DirectUI::HWNDElement::ShowUIState(v5, 0, 1);
  v6 = sub_18030A118((__int64)a1[1]);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 96LL))(v6);
}
