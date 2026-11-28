/*
 * XREFs of _dynamic_initializer_for__g_InvariantLocale__ @ 0x180004260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

localeinfo_struct *dynamic_initializer_for__g_InvariantLocale__()
{
  localeinfo_struct *result; // rax

  result = _create_locale(0, "C");
  g_InvariantLocale = result;
  return result;
}
