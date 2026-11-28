/*
 * XREFs of DisableContainerHwnd @ 0x1800EB470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void DisableContainerHwnd()
{
  RtlSetLastWin32Error(0x80004005);
}
