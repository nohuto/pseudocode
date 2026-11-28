/*
 * XREFs of sub_180001140 @ 0x180001140
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

int sub_180001140()
{
  memset_0(&CDeviceEventHandler::s_csAutoplayPrompt, 0, sizeof(CDeviceEventHandler::s_csAutoplayPrompt));
  return atexit((void (__cdecl *)())nullsub_3);
}
