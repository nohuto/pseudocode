/*
 * XREFs of _dynamic_initializer_for__CEfsUtil::_csPromptUI__ @ 0x180001470
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

int dynamic_initializer_for__CEfsUtil::_csPromptUI__()
{
  memset_0(&CEfsUtil::_csPromptUI, 0, 0x30uLL);
  byte_1805F1D18 = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CEfsUtil::_csPromptUI__);
}
