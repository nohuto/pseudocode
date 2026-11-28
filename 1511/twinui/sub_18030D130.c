/*
 * XREFs of sub_18030D130 @ 0x18030D130
 * Callers:
 *     sub_1801638D0 @ 0x1801638D0 (sub_1801638D0.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180317B10 @ 0x180317B10 (sub_180317B10.c)
 */

LONG *__fastcall sub_18030D130(__int64 a1, LONG *a2)
{
  __int64 v2; // rdi
  DirectUI::Element *v4; // rax
  struct DirectUI::Value *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v2 = a1 - 8;
  a2[1] = 0;
  if ( sub_180317B10(a1 - 8) )
  {
    v6 = 0LL;
    v4 = (DirectUI::Element *)sub_180317B10(v2);
    DirectUI::Element::GetExtent(v4, &v6);
    *a2 = DirectUI::Value::GetSize(v6)->cx;
    a2[1] = DirectUI::Value::GetSize(v6)->cy;
    sub_18021A9A4(&v6);
  }
  return a2;
}
