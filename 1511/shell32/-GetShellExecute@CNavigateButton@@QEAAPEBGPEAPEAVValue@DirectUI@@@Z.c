/*
 * XREFs of ?GetShellExecute@CNavigateButton@@QEAAPEBGPEAPEAVValue@DirectUI@@@Z @ 0x18057310C
 * Callers:
 *     ?OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180573390 (-OnEvent@CNavigateButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_Execute@CNavigateButton@@AEAAXXZ @ 0x1805734D4 (-_Execute@CNavigateButton@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CNavigateButton::GetShellExecute(CNavigateButton *this, struct DirectUI::Value **a2)
{
  struct DirectUI::Value *Value; // rax

  Value = DirectUI::Element::GetValue(this, (const struct DirectUI::PropertyInfo *)&off_180630988, 2, 0LL);
  *a2 = Value;
  return DirectUI::Value::GetString(Value);
}
