/*
 * XREFs of sub_180002A00 @ 0x180002A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Value *(*sub_180002A00())(void)
{
  struct DirectUI::Value *(*result)(void); // rax

  result = DirectUI::Value::GetIntMinusOne;
  qword_18075BE90 = (__int64)DirectUI::Value::GetIntMinusOne;
  return result;
}
