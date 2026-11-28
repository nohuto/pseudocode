/*
 * XREFs of IppUnAddressInterfaceUnderLock @ 0x1C0002228
 * Callers:
 *     Ipv4pUnAddressInterface @ 0x1C0001010 (Ipv4pUnAddressInterface.c)
 *     Ipv6pUnAddressInterface @ 0x1C0001060 (Ipv6pUnAddressInterface.c)
 *     IpFlcDeleteInterface @ 0x1C0001680 (IpFlcDeleteInterface.c)
 *     IppDadFailed @ 0x1C0174598 (IppDadFailed.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0015F14 (IppEnumerateAdaptiveTableEntry.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C006420C (IppRemoveLocalAddressUnderLock.c)
 *     IppRundownAddressPrimitive @ 0x1C006444C (IppRundownAddressPrimitive.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0174F3C (IppGarbageCollectLoopbackAddressSet.c)
 */

int *__fastcall IppUnAddressInterfaceUnderLock(__int64 a1)
{
  int *result; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF

  if ( *(_QWORD *)(a1 + 696) )
  {
    IppRundownAddressPrimitive();
    *(_QWORD *)(a1 + 696) = 0LL;
  }
  memset(v6, 0, sizeof(v6));
  while ( *(_DWORD *)(a1 + 616) )
  {
    v3 = IppEnumerateAdaptiveTableEntry(a1 + 600, v6);
    IppRemoveLocalAddressUnderLock(v3 - 72, 0LL);
  }
  memset(v6, 0, sizeof(v6));
  while ( *(_DWORD *)(a1 + 664) )
  {
    v4 = IppEnumerateAdaptiveTableEntry(a1 + 648, v6);
    IppRemoveLocalAddressUnderLock(v4 - 72, 0LL);
  }
  memset(v6, 0, sizeof(v6));
  while ( *(_DWORD *)(a1 + 640) )
  {
    v5 = IppEnumerateAdaptiveTableEntry(a1 + 624, v6);
    IppRemoveLocalAddressUnderLock(v5 - 72, 0LL);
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
