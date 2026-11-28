/*
 * XREFs of IppRegenerateLinkLayerSuffixAddresses @ 0x1C009B3E4
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C009BB60 (IpFlcUpdateInterface.c)
 *     IppUpdateInterfaceIdentifier @ 0x1C0159FD8 (IppUpdateInterfaceIdentifier.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00201B4 (IppEnumerateAdaptiveTableEntry.c)
 *     IppStartRouterDiscovery @ 0x1C00AE06C (IppStartRouterDiscovery.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B043C (IppRemoveLocalAddressUnderLock.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall IppRegenerateLinkLayerSuffixAddresses(__int64 a1)
{
  char v2; // di
  char *v3; // rax
  __int64 result; // rax
  int v5; // ecx
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0;
  memset(v6, 0, sizeof(v6));
  while ( 1 )
  {
    v3 = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 600), (__int64)v6);
    if ( !v3 )
      break;
    v5 = *((_DWORD *)v3 - 3);
    if ( (v5 & 0xF) == 4 )
    {
      if ( (v5 & 0xF0) == 0x20 )
        v2 = 1;
      IppRemoveLocalAddressUnderLock(v3 - 72, 0LL);
    }
  }
  result = *(unsigned int *)(a1 + 536);
  if ( (_DWORD)result == 2 || (_DWORD)result == 1 && v2 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 112LL))(a1);
  if ( (*(_BYTE *)(a1 + 401) & 8) != 0 )
    return IppStartRouterDiscovery(a1);
  return result;
}
