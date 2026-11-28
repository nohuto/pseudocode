/*
 * XREFs of sub_1803396C0 @ 0x1803396C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

void __fastcall sub_1803396C0(DirectUI::Element *a1, unsigned int a2, unsigned int a3)
{
  struct DirectUI::Layout *Layout; // rdi
  struct DirectUI::Value *v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0LL;
  Layout = DirectUI::Element::GetLayout(a1, &v7);
  (**(void (__fastcall ***)(struct DirectUI::Layout *, DirectUI::Element *, _QWORD, _QWORD))Layout)(Layout, a1, a2, a3);
  sub_18021A9A4(&v7);
}
