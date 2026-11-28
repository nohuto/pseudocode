/*
 * XREFs of sub_180002A80 @ 0x180002A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Value *(*sub_180002A80())(void)
{
  struct DirectUI::Value *(*result)(void); // rax

  result = DirectUI::Value::GetRectZero;
  qword_18075BF50 = (__int64)DirectUI::Value::GetRectZero;
  return result;
}
