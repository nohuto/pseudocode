/*
 * XREFs of sub_180002A50 @ 0x180002A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Value *(*sub_180002A50())(void)
{
  struct DirectUI::Value *(*result)(void); // rax

  result = DirectUI::Value::GetRectZero;
  qword_18075BFE0 = (__int64)DirectUI::Value::GetRectZero;
  return result;
}
