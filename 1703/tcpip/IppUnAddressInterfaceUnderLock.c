/*
 * XREFs of IppUnAddressInterfaceUnderLock @ 0x1C00B70B4
 * Callers:
 *     Ipv4pUnAddressInterface @ 0x1C00B5F70 (Ipv4pUnAddressInterface.c)
 *     Ipv6pUnAddressInterface @ 0x1C00B5FC0 (Ipv6pUnAddressInterface.c)
 *     IpFlcDeleteInterface @ 0x1C00B6600 (IpFlcDeleteInterface.c)
 *     IppDadFailed @ 0x1C01693D8 (IppDadFailed.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C004C954 (IppEnumerateAdaptiveTableEntry.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0092E30 (IppRemoveLocalAddressUnderLock.c)
 *     IppRundownAddressPrimitive @ 0x1C0093080 (IppRundownAddressPrimitive.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0169CFC (IppGarbageCollectLoopbackAddressSet.c)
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
