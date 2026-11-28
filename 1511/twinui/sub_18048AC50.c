/*
 * XREFs of sub_18048AC50 @ 0x18048AC50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18048AC50(__int64 a1, DirectUI::Element *a2, unsigned int a3, unsigned int a4)
{
  struct DirectUI::Layout *Layout; // rax
  struct DirectUI::Value *v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  v10 = -2LL;
  v9 = 0LL;
  Layout = DirectUI::Element::GetLayout(a2, &v9);
  if ( Layout )
    (**(void (__fastcall ***)(struct DirectUI::Layout *, DirectUI::Element *, _QWORD, _QWORD, struct DirectUI::Value *, __int64))Layout)(
      Layout,
      a2,
      a3,
      a4,
      v9,
      v10);
  sub_18021A9A4(&v9);
  return 0LL;
}
