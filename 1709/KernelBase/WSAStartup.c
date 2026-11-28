/*
 * XREFs of WSAStartup @ 0x1800ED040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSAStartup(WORD wVersionRequested, LPWSADATA lpWSAData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 10014;
}
