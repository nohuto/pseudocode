/*
 * XREFs of sub_18034EB70 @ 0x18034EB70
 * Callers:
 *     sub_180321B50 @ 0x180321B50 (sub_180321B50.c)
 * Callees:
 *     sub_180321D68 @ 0x180321D68 (sub_180321D68.c)
 *     sub_18034E2E0 @ 0x18034E2E0 (sub_18034E2E0.c)
 *     sub_18051C38C @ 0x18051C38C (sub_18051C38C.c)
 */

int __fastcall sub_18034EB70(
        struct DirectUI::ElementProvider **a1,
        struct DirectUI::Element *a2,
        struct DirectUI::InvokeHelper *a3)
{
  DirectUI::Element *v6; // rax
  struct DirectUI::Element *v7; // rdi
  int result; // eax

  v6 = (DirectUI::Element *)sub_18034E2E0((__int64)a2);
  v7 = (struct DirectUI::Element *)sub_180321D68(v6);
  sub_18051C38C(a1 + 35);
  result = DirectUI::ElementProvider::Create(v7, a3, a1 + 35);
  if ( result >= 0 )
    return DirectUI::ElementProvider::Init((DirectUI::ElementProvider *)a1, a2, a3);
  return result;
}
