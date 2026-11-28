/*
 * XREFs of IppRegenerateLinkLayerSuffixAddresses @ 0x1C008EF4C
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C008B540 (IpFlcUpdateInterface.c)
 *     IppUpdateInterfaceIdentifier @ 0x1C0150110 (IppUpdateInterfaceIdentifier.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0066B70 (IppEnumerateAdaptiveTableEntry.c)
 *     IppStartRouterDiscovery @ 0x1C008C110 (IppStartRouterDiscovery.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008F068 (IppRemoveLocalAddressUnderLock.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

void __fastcall IppRegenerateLinkLayerSuffixAddresses(__int64 a1)
{
  char v2; // di
  char *v3; // rax
  int v4; // eax
  int v5; // ecx
  _BYTE v6[32]; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0;
  memset(v6, 0, sizeof(v6));
  while ( 1 )
  {
    v3 = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 592), (__int64)v6);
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
  v4 = *(_DWORD *)(a1 + 528);
  if ( v4 == 2 || v4 == 1 && v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 120LL) + 112LL))(a1);
  if ( (*(_BYTE *)(a1 + 393) & 8) != 0 )
    IppStartRouterDiscovery(a1);
}
