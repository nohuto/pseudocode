/*
 * XREFs of _dynamic_initializer_for__CDeviceEventHandler::s_csAutoplayPrompt__ @ 0x1800012C0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

int dynamic_initializer_for__CDeviceEventHandler::s_csAutoplayPrompt__()
{
  memset_0(&CDeviceEventHandler::s_csAutoplayPrompt, 0, sizeof(CDeviceEventHandler::s_csAutoplayPrompt));
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CDeviceEventHandler::s_csAutoplayPrompt__);
}
