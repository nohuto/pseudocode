/*
 * XREFs of IppDisconnectInterface @ 0x1C0084224
 * Callers:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x1C0089874 (IppSetSubInterfaceLinkStatusUnderLock.c)
 * Callees:
 *     IppDisconnectAddresses @ 0x1C008426C (IppDisconnectAddresses.c)
 *     IppNotifyInterfaceChange @ 0x1C0089EE4 (IppNotifyInterfaceChange.c)
 */

__int64 __fastcall IppDisconnectInterface(__int64 a1)
{
  int v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]
  int v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+34h] [rbp-14h]

  IppDisconnectAddresses();
  v3 = 1;
  v4 = a1 + 32;
  v5 = 4;
  v6 = 16;
  return IppNotifyInterfaceChange(a1, 0LL, 0LL, &v3);
}
