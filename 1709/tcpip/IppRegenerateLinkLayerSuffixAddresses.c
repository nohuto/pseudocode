/*
 * XREFs of IppRegenerateLinkLayerSuffixAddresses @ 0x1C0167630
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C0008E00 (IpFlcUpdateInterface.c)
 *     IppUpdateInterfaceIdentifier @ 0x1C0167FC0 (IppUpdateInterfaceIdentifier.c)
 * Callees:
 *     IppStartRouterDiscovery @ 0x1C0005204 (IppStartRouterDiscovery.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0015F14 (IppEnumerateAdaptiveTableEntry.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C006420C (IppRemoveLocalAddressUnderLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IppRegenerateLinkLayerSuffixAddresses(__int64 a1)
{
  char v2; // di
  char *v3; // rax
  int v4; // ecx
  __int64 result; // rax
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0;
  memset(v6, 0, sizeof(v6));
  while ( 1 )
  {
    v3 = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 600), (__int64)v6);
    if ( !v3 )
      break;
    v4 = *((_DWORD *)v3 - 3);
    if ( (v4 & 0xF) == 4 )
    {
      if ( (v4 & 0xF0) == 0x20 )
        v2 = 1;
      IppRemoveLocalAddressUnderLock((__int64)(v3 - 72), 0);
    }
  }
  result = *(unsigned int *)(a1 + 536);
  if ( (_DWORD)result == 2 || (_DWORD)result == 1 && v2 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 112LL))(a1);
  if ( (*(_BYTE *)(a1 + 401) & 8) != 0 )
    return IppStartRouterDiscovery(a1);
  return result;
}
