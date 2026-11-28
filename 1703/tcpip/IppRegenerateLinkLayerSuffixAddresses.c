/*
 * XREFs of IppRegenerateLinkLayerSuffixAddresses @ 0x1C015CFEC
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C008C980 (IpFlcUpdateInterface.c)
 *     IppUpdateInterfaceIdentifier @ 0x1C015D8DC (IppUpdateInterfaceIdentifier.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C004C954 (IppEnumerateAdaptiveTableEntry.c)
 *     IppStartRouterDiscovery @ 0x1C0092D3C (IppStartRouterDiscovery.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0092E30 (IppRemoveLocalAddressUnderLock.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

void __fastcall IppRegenerateLinkLayerSuffixAddresses(__int64 a1)
{
  char v2; // di
  char *v3; // rax
  int v4; // ecx
  int v5; // eax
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
  v5 = *(_DWORD *)(a1 + 536);
  if ( v5 == 2 || v5 == 1 && v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 112LL))(a1);
  if ( (*(_BYTE *)(a1 + 401) & 8) != 0 )
    IppStartRouterDiscovery(a1);
}
