/*
 * XREFs of _dynamic_initializer_for__impSelectionProp__ @ 0x1800044B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::Value *(*dynamic_initializer_for__impSelectionProp__())(void)
{
  struct DirectUI::Value *(*result)(void); // rax

  result = DirectUI::Value::GetElementNull;
  impSelectionProp.DefaultProc = (DirectUI::Value *(__fastcall *)())DirectUI::Value::GetElementNull;
  return result;
}
