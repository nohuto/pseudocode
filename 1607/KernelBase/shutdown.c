/*
 * XREFs of shutdown @ 0x1800D0770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall shutdown(SOCKET s, int how)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
