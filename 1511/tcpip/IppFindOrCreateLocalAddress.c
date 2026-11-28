/*
 * XREFs of IppFindOrCreateLocalAddress @ 0x1C0087124
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0026824 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C008C838 (IppCommitSetAllLocalAddressParameters.c)
 *     Ipv6pAddressInterface @ 0x1C008D480 (Ipv6pAddressInterface.c)
 *     Ipv4pAddressInterface @ 0x1C008DA00 (Ipv4pAddressInterface.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C008E540 (IppCreateBroadcastAddressForRoute.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00A8360 (IppCreateLocalTemporaryAddress.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C00A8540 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00AA420 (Ipv4pAddLinkLayerSuffixAddresses.c)
 * Callees:
 *     IppGetAddressSet @ 0x1C0060B40 (IppGetAddressSet.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppFindAdaptiveTableEntry @ 0x1C007BACC (IppFindAdaptiveTableEntry.c)
 *     IppAddressTrace @ 0x1C0087F14 (IppAddressTrace.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C0087F70 (IppInsertAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C00883F8 (IppCreateLocalAddress.c)
 *     IppGetAddressEntrySize @ 0x1C0088B4C (IppGetAddressEntrySize.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0088D44 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppNotifyAddressChange @ 0x1C008913C (IppNotifyAddressChange.c)
 *     IppRestartDad @ 0x1C0089B28 (IppRestartDad.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall IppFindOrCreateLocalAddress(
        _QWORD *a1,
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
  unsigned int v18; // r8d
  __int64 v19; // r10
  __int64 AdaptiveTableEntry; // rax
  __int64 LocalAddress; // rbx
  __int64 (__fastcall *v22)(__int64, __int64); // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v26; // ebp
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v28; // rbp
  void (__fastcall *v29)(__int64, __int64); // rax
  int NodeOrParent; // [rsp+20h] [rbp-78h]
  unsigned int v31; // [rsp+50h] [rbp-48h]
  PVOID v32; // [rsp+58h] [rbp-40h] BYREF
  __int64 AddressSet; // [rsp+60h] [rbp-38h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+A0h] [rbp+8h] BYREF

  v17 = *(unsigned __int16 *)(a1[2] + 6LL);
  AddressSet = IppGetAddressSet(a4, a3);
  v31 = IppGetAddressEntrySize(v18) - 72;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(v19, a2, v31, v17, &v32, &SearchResult);
  if ( AdaptiveTableEntry )
  {
    LocalAddress = AdaptiveTableEntry - 72;
    CarAcquireCacheAwareReference(*(_QWORD *)(AdaptiveTableEntry - 72 + 32), 1);
    goto LABEL_15;
  }
  LocalAddress = a12;
  if ( a12 )
  {
LABEL_7:
    v22 = (__int64 (__fastcall *)(__int64, __int64))a1[17];
    if ( v22 )
    {
      v26 = v22(a4, a2);
      if ( v26 < 0 )
      {
        IppAddressTrace(
          3,
          (unsigned int)"Error creating address: Protocol helper failed",
          (_DWORD)a1,
          a2,
          *(_DWORD *)(a4 + 8));
LABEL_30:
        IppCleanupLocalAddress(LocalAddress);
        return (unsigned int)v26;
      }
    }
    v23 = 65527LL;
    *(_WORD *)(LocalAddress + 56) = *(_WORD *)(LocalAddress + 56) & 0xFFF7 | (8 * (a9 & 1));
    if ( (a3 != 1 || *(int *)(LocalAddress + 104) >= 3) && (*(_BYTE *)(a4 + 394) & 3) != 2 )
    {
      LOBYTE(v23) = a11;
      v26 = IppAddAutoConfiguredRoutesForAddress(LocalAddress, v23);
      if ( v26 < 0 )
      {
        v29 = (void (__fastcall *)(__int64, __int64))a1[18];
        if ( v29 )
          v29(a4, a2);
        goto LABEL_30;
      }
    }
    CarAcquireCacheAwareReference(*(_QWORD *)(LocalAddress + 32), 1);
    v24 = AddressSet;
    *(_QWORD *)(LocalAddress + 64) = MEMORY[0xFFFFF78000000014];
    IppInsertAdaptiveTableEntry(v24, LocalAddress + 72, v31, v17, v32, SearchResult);
    IppAddressTrace(3, (unsigned int)"Created address", (_DWORD)a1, a2, *(_DWORD *)(a4 + 8));
    if ( a3 == 1 )
    {
      IppNotifyAddressChange(LocalAddress, 1LL);
      if ( *(int *)(LocalAddress + 104) >= 3 )
        ++*(_DWORD *)(*(_QWORD *)(LocalAddress + 8) + 584LL);
      IppRestartDad(LocalAddress);
    }
LABEL_15:
    *a13 = LocalAddress;
    return 0LL;
  }
  if ( a5 == 68 && *(_DWORD *)(a4 + 504) >= 0x64u )
    return 3221225626LL;
  LOBYTE(NodeOrParent) = a5;
  LocalAddress = IppCreateLocalAddress(a1, a2, a3, a4, NodeOrParent, a6, a7, a8, a10, 1);
  if ( LocalAddress )
  {
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a4 + 120LL) + 17486LL) )
    {
      if ( *(_BYTE *)(LocalAddress + 60) == 68 && ++*(_DWORD *)(a4 + 504) == 100 )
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
  IppAddressTrace(3, (unsigned int)"Error allocating address", (_DWORD)a1, a2, *(_DWORD *)(a4 + 8));
  return (unsigned int)-1073741670;
}
