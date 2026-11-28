/*
 * XREFs of IppFindOrCreateLocalAddress @ 0x1C0088148
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C004F0C0 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     Ipv4pAddressInterface @ 0x1C0090C20 (Ipv4pAddressInterface.c)
 *     Ipv6pAddressInterface @ 0x1C0091020 (Ipv6pAddressInterface.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C009171C (IppCommitSetAllLocalAddressParameters.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C0091AF0 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00926A0 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0093AC4 (IppCreateLocalTemporaryAddress.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C0093D28 (IppCreateBroadcastAddressForRoute.c)
 * Callees:
 *     IppGetAddressEntrySize @ 0x1C00512BC (IppGetAddressEntrySize.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppAddressTrace @ 0x1C0088674 (IppAddressTrace.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C00886D4 (IppInsertAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C0088744 (IppCreateLocalAddress.c)
 *     IppFindAdaptiveTableEntry @ 0x1C0089258 (IppFindAdaptiveTableEntry.c)
 *     IppGetAddressSet @ 0x1C0089A20 (IppGetAddressSet.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C008B4D0 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppNotifyAddressChange @ 0x1C008B9D8 (IppNotifyAddressChange.c)
 *     IppRestartDad @ 0x1C008C708 (IppRestartDad.c)
 *     IppCleanupLocalAddress @ 0x1C00A9A2C (IppCleanupLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall IppFindOrCreateLocalAddress(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        char a5,
        int a6,
        int a7,
        int a8,
        char a9,
        __int64 a10,
        char a11,
        __int64 a12,
        __int64 *a13)
{
  unsigned int v17; // r13d
  int v18; // r8d
  __int64 v19; // r10
  __int64 AdaptiveTableEntry; // rax
  __int64 v21; // rbx
  __int64 LocalAddress; // rax
  __int64 (__fastcall *v23)(__int64, __int64); // rax
  __int64 v24; // rdx
  int v25; // ebp
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v28; // rbp
  void (__fastcall *v29)(__int64, __int64); // rax
  unsigned int v30; // [rsp+60h] [rbp-48h]
  __int64 AddressSet; // [rsp+70h] [rbp-38h]

  v17 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  AddressSet = IppGetAddressSet(a4, a3);
  v30 = IppGetAddressEntrySize(v18) - 72;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(v19, a2);
  if ( AdaptiveTableEntry )
  {
    v21 = AdaptiveTableEntry - 72;
    CarAcquireCacheAwareReference(*(_QWORD *)(AdaptiveTableEntry - 72 + 32), 1);
    goto LABEL_16;
  }
  v21 = a12;
  if ( a12 )
  {
LABEL_7:
    v23 = *(__int64 (__fastcall **)(__int64, __int64))(a1 + 136);
    if ( v23 )
    {
      v25 = v23(a4, a2);
      if ( v25 < 0 )
      {
        IppAddressTrace(3, (unsigned int)"Error creating address: Protocol helper failed", a1, a2, *(_DWORD *)(a4 + 8));
LABEL_29:
        IppCleanupLocalAddress(v21);
        return (unsigned int)v25;
      }
    }
    v24 = 65527LL;
    *(_WORD *)(v21 + 56) = *(_WORD *)(v21 + 56) & 0xFFF7 | (8 * (a9 & 1));
    if ( (a3 != 1 || *(int *)(v21 + 104) >= 3) && (*(_BYTE *)(a4 + 402) & 3) != 2 )
    {
      LOBYTE(v24) = a11;
      v25 = IppAddAutoConfiguredRoutesForAddress(v21, v24);
      if ( v25 < 0 )
      {
        v29 = *(void (__fastcall **)(__int64, __int64))(a1 + 144);
        if ( v29 )
          v29(a4, a2);
        goto LABEL_29;
      }
    }
    CarAcquireCacheAwareReference(*(_QWORD *)(v21 + 32), 1);
    *(_QWORD *)(v21 + 64) = MEMORY[0xFFFFF78000000014];
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))IppInsertAdaptiveTableEntry)(AddressSet, v21 + 72, v30, v17);
    IppAddressTrace(3, (unsigned int)"Created address", a1, a2, *(_DWORD *)(a4 + 8));
    if ( a3 == 1 )
    {
      IppNotifyAddressChange(v21, 1LL, 0LL);
      if ( *(int *)(v21 + 104) >= 3 )
        ++*(_DWORD *)(*(_QWORD *)(v21 + 8) + 592LL);
      IppRestartDad(v21, 0LL);
    }
LABEL_16:
    *a13 = v21;
    return 0LL;
  }
  if ( a5 == 68 && *(_DWORD *)(a4 + 512) >= 0x64u )
    return 3221225626LL;
  LocalAddress = IppCreateLocalAddress(a1, a2, a3);
  v21 = LocalAddress;
  if ( LocalAddress )
  {
    if ( *(_BYTE *)(a1 + 17627) )
    {
      if ( *(_BYTE *)(LocalAddress + 60) == 68 && ++*(_DWORD *)(a4 + 512) == 100 )
      {
        ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
        v28 = ErrorLogEntry;
        if ( ErrorLogEntry )
        {
          memset(ErrorLogEntry, 0, 0x30uLL);
          v28[3] = -2147479444;
          IoWriteErrorLogEntry(v28);
        }
      }
    }
    goto LABEL_7;
  }
  IppAddressTrace(3, (unsigned int)"Error allocating address", a1, a2, *(_DWORD *)(a4 + 8));
  return (unsigned int)-1073741670;
}
