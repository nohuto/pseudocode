/*
 * XREFs of WSAEnumNetworkEvents @ 0x1800ED010
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

int __stdcall WSAEnumNetworkEvents(SOCKET s, HANDLE hEventObject, LPWSANETWORKEVENTS lpNetworkEvents)
{
  memset_0(lpNetworkEvents, 0, sizeof(struct _WSANETWORKEVENTS));
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
