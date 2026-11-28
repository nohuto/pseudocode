/*
 * XREFs of sub_180322600 @ 0x180322600
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_180322600(DirectUI::Element *a1, __int64 a2, unsigned int a3, int a4, __int64 a5)
{
  struct DirectUI::Layout *Layout; // rdi
  struct DirectUI::Value *v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = 0LL;
  Layout = DirectUI::Element::GetLayout(a1, &v11);
  (*(void (__fastcall **)(struct DirectUI::Layout *, __int64, DirectUI::Element *, _QWORD, int, __int64))(*(_QWORD *)Layout + 8LL))(
    Layout,
    a2,
    a1,
    a3,
    a4,
    a5);
  sub_18021A9A4(&v11);
  return a2;
}
