/*
 * XREFs of DisableContainerHwnd @ 0x1800CE5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void DisableContainerHwnd()
{
  RtlSetLastWin32Error(0x80004005);
}
