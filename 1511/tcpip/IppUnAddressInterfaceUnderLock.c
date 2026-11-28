/*
 * XREFs of IppUnAddressInterfaceUnderLock @ 0x1C00A1BBC
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C00A1180 (IpFlcDeleteInterface.c)
 *     Ipv6pUnAddressInterface @ 0x1C00A19F0 (Ipv6pUnAddressInterface.c)
 *     IppDadFailed @ 0x1C0159154 (IppDadFailed.c)
 *     Ipv4pUnAddressInterface @ 0x1C0171690 (Ipv4pUnAddressInterface.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0066B70 (IppEnumerateAdaptiveTableEntry.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008F068 (IppRemoveLocalAddressUnderLock.c)
 *     IppRundownAddressPrimitive @ 0x1C008F280 (IppRundownAddressPrimitive.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0159898 (IppGarbageCollectLoopbackAddressSet.c)
 */

int *__fastcall IppUnAddressInterfaceUnderLock(__int64 a1)
{
  __int64 v2; // rcx
  int *result; // rax
  char *v4; // rax
  char *v5; // rax
  char *v6; // rax
  _BYTE v7[32]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 688);
  if ( v2 )
  {
    IppRundownAddressPrimitive(v2);
    *(_QWORD *)(a1 + 688) = 0LL;
  }
  memset(v7, 0, sizeof(v7));
  while ( *(_DWORD *)(a1 + 608) )
  {
    v4 = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 592), (__int64)v7);
    IppRemoveLocalAddressUnderLock((__int64)(v4 - 72), 0);
  }
  memset(v7, 0, sizeof(v7));
  while ( *(_DWORD *)(a1 + 656) )
  {
    v5 = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 640), (__int64)v7);
    IppRemoveLocalAddressUnderLock((__int64)(v5 - 72), 0);
  }
  memset(v7, 0, sizeof(v7));
  while ( *(_DWORD *)(a1 + 632) )
  {
    v6 = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 616), (__int64)v7);
    IppRemoveLocalAddressUnderLock((__int64)(v6 - 72), 0);
  }
  result = &Ipv4Global;
  if ( *(int **)(*(_QWORD *)a1 + 120LL) == &Ipv4Global )
  {
    result = *(int **)(a1 + 40);
    if ( result[5] == 24 )
      return (int *)IppGarbageCollectLoopbackAddressSet();
  }
  return result;
}
