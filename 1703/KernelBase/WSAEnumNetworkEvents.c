/*
 * XREFs of WSAEnumNetworkEvents @ 0x1800E3110
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

int __stdcall WSAEnumNetworkEvents(SOCKET s, HANDLE hEventObject, LPWSANETWORKEVENTS lpNetworkEvents)
{
  memset_0(lpNetworkEvents, 0, sizeof(struct _WSANETWORKEVENTS));
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
