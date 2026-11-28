/*
 * XREFs of sub_1800012A0 @ 0x1800012A0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

int sub_1800012A0()
{
  memset_0(&CEfsUtil::_csPromptUI, 0, sizeof(CEfsUtil::_csPromptUI));
  return atexit((void (__cdecl *)())nullsub_8);
}
