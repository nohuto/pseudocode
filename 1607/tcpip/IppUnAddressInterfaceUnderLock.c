/*
 * XREFs of IppUnAddressInterfaceUnderLock @ 0x1C00B2860
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C00B2240 (IpFlcDeleteInterface.c)
 *     Ipv6pUnAddressInterface @ 0x1C00B2E20 (Ipv6pUnAddressInterface.c)
 *     IppDadFailed @ 0x1C0164438 (IppDadFailed.c)
 *     Ipv4pUnAddressInterface @ 0x1C017E790 (Ipv4pUnAddressInterface.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00201B4 (IppEnumerateAdaptiveTableEntry.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B043C (IppRemoveLocalAddressUnderLock.c)
 *     IppRundownAddressPrimitive @ 0x1C00B066C (IppRundownAddressPrimitive.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0164CD0 (IppGarbageCollectLoopbackAddressSet.c)
 */

int *__fastcall IppUnAddressInterfaceUnderLock(__int64 a1)
{
  __int64 v2; // rcx
  int *result; // rax
  char *v4; // rax
  char *v5; // rax
  char *v6; // rax
  _BYTE v7[32]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 696);
  if ( v2 )
  {
    IppRundownAddressPrimitive(v2);
    *(_QWORD *)(a1 + 696) = 0LL;
  }
  memset(v7, 0, sizeof(v7));
  while ( *(_DWORD *)(a1 + 616) )
  {
    v4 = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 600), (__int64)v7);
    IppRemoveLocalAddressUnderLock((__int64)(v4 - 72), 0);
  }
  memset(v7, 0, sizeof(v7));
  while ( *(_DWORD *)(a1 + 664) )
  {
    v5 = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 648), (__int64)v7);
    IppRemoveLocalAddressUnderLock((__int64)(v5 - 72), 0);
  }
  memset(v7, 0, sizeof(v7));
  while ( *(_DWORD *)(a1 + 640) )
  {
    v6 = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 624), (__int64)v7);
    IppRemoveLocalAddressUnderLock((__int64)(v6 - 72), 0);
  }
  result = &Ipv4Global;
  if ( *(int **)(*(_QWORD *)a1 + 40LL) == &Ipv4Global )
  {
    result = *(int **)(a1 + 40);
    if ( result[5] == 24 )
      return (int *)IppGarbageCollectLoopbackAddressSet();
  }
  return result;
}
