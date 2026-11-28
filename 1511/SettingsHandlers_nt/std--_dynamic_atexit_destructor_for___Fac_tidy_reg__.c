/*
 * XREFs of std::_dynamic_atexit_destructor_for___Fac_tidy_reg__ @ 0x180017F70
 * Callers:
 *     <none>
 * Callees:
 *     ??_G_Fac_node@std@@QEAAPEAXI@Z @ 0x180011E34 (--_G_Fac_node@std@@QEAAPEAXI@Z.c)
 */

std::_Fac_node *std::_dynamic_atexit_destructor_for___Fac_tidy_reg__()
{
  std::_Fac_node *result; // rax
  std::_Fac_node *v1; // rcx

  while ( 1 )
  {
    v1 = qword_18039FFE0;
    if ( !qword_18039FFE0 )
      break;
    qword_18039FFE0 = *(std::_Fac_node **)qword_18039FFE0;
    result = std::_Fac_node::`scalar deleting destructor'(v1, 1);
  }
  return result;
}
