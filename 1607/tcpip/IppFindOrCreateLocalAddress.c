/*
 * XREFs of IppFindOrCreateLocalAddress @ 0x1C00A7990
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C00262D0 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C0093140 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0094694 (IppCreateLocalTemporaryAddress.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C0094870 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pAddressInterface @ 0x1C009D820 (Ipv4pAddressInterface.c)
 *     Ipv6pAddressInterface @ 0x1C009FA80 (Ipv6pAddressInterface.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00A1780 (IppCommitSetAllLocalAddressParameters.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C00B17B4 (IppCreateBroadcastAddressForRoute.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppGetAddressEntrySize @ 0x1C002817C (IppGetAddressEntrySize.c)
 *     IppGetAddressSet @ 0x1C00A6D50 (IppGetAddressSet.c)
 *     IppFindAdaptiveTableEntry @ 0x1C00A82D8 (IppFindAdaptiveTableEntry.c)
 *     IppAddressTrace @ 0x1C00A8BFC (IppAddressTrace.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C00A8C58 (IppInsertAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C00A8CC4 (IppCreateLocalAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00A9CB4 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppNotifyAddressChange @ 0x1C00AAD04 (IppNotifyAddressChange.c)
 *     IppRestartDad @ 0x1C00AC5D0 (IppRestartDad.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall IppFindOrCreateLocalAddress(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        char a5,
        __int64 a6,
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
  int v19; // r10d
  __int64 AdaptiveTableEntry; // rax
  __int64 v21; // rbx
  __int64 LocalAddress; // rax
  __int64 (__fastcall *v23)(__int64, __int64); // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v27; // ebp
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v29; // rbp
  void (__fastcall *v30)(__int64, __int64); // rax
  int v31; // [rsp+30h] [rbp-78h]
  int v32; // [rsp+38h] [rbp-70h]
  __int64 v33; // [rsp+40h] [rbp-68h]
  char v34; // [rsp+48h] [rbp-60h]
  char v35; // [rsp+50h] [rbp-58h]
  unsigned int v36; // [rsp+60h] [rbp-48h]
  PVOID NodeOrParent; // [rsp+68h] [rbp-40h] BYREF
  __int64 AddressSet; // [rsp+70h] [rbp-38h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+B0h] [rbp+8h] BYREF

  v17 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  AddressSet = IppGetAddressSet(a4, a3);
  v36 = IppGetAddressEntrySize(v18) - 72;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(v19, a2, v36, v17, &NodeOrParent, &SearchResult);
  if ( AdaptiveTableEntry )
  {
    v21 = AdaptiveTableEntry - 72;
    CarAcquireCacheAwareReference(*(_QWORD *)(AdaptiveTableEntry - 72 + 32), 1);
    goto LABEL_15;
  }
  v21 = a12;
  if ( a12 )
  {
LABEL_7:
    v23 = *(__int64 (__fastcall **)(__int64, __int64))(a1 + 136);
    if ( v23 )
    {
      v27 = v23(a4, a2);
      if ( v27 < 0 )
      {
        IppAddressTrace(3, (unsigned int)"Error creating address: Protocol helper failed", a1, a2, *(_DWORD *)(a4 + 8));
LABEL_30:
        IppCleanupLocalAddress(v21);
        return (unsigned int)v27;
      }
    }
    v24 = 65527LL;
    *(_WORD *)(v21 + 56) = *(_WORD *)(v21 + 56) & 0xFFF7 | (8 * (a9 & 1));
    if ( (a3 != 1 || *(int *)(v21 + 104) >= 3) && (*(_BYTE *)(a4 + 402) & 3) != 2 )
    {
      LOBYTE(v24) = a11;
      v27 = IppAddAutoConfiguredRoutesForAddress(v21, v24);
      if ( v27 < 0 )
      {
        v30 = *(void (__fastcall **)(__int64, __int64))(a1 + 144);
        if ( v30 )
          v30(a4, a2);
        goto LABEL_30;
      }
    }
    CarAcquireCacheAwareReference(*(_QWORD *)(v21 + 32), 1);
    v25 = AddressSet;
    *(_QWORD *)(v21 + 64) = MEMORY[0xFFFFF78000000014];
    IppInsertAdaptiveTableEntry(v25, v21 + 72, v36, v17, NodeOrParent, SearchResult, v31, v32, v33, v34, v35);
    IppAddressTrace(3, (unsigned int)"Created address", a1, a2, *(_DWORD *)(a4 + 8));
    if ( a3 == 1 )
    {
      IppNotifyAddressChange(v21, 1LL);
      if ( *(int *)(v21 + 104) >= 3 )
        ++*(_DWORD *)(*(_QWORD *)(v21 + 8) + 592LL);
      IppRestartDad(v21, 0LL);
    }
LABEL_15:
    *a13 = v21;
    return 0LL;
  }
  if ( a5 == 68 && *(_DWORD *)(a4 + 512) >= 0x64u )
    return 3221225626LL;
  v35 = 0;
  v34 = 1;
  v33 = a10;
  v32 = a8;
  v31 = a7;
  LocalAddress = IppCreateLocalAddress(a1, a2, a3);
  v21 = LocalAddress;
  if ( LocalAddress )
  {
    if ( *(_BYTE *)(a1 + 17611) )
    {
      if ( *(_BYTE *)(LocalAddress + 60) == 68 && ++*(_DWORD *)(a4 + 512) == 100 )
      {
        ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
        v29 = ErrorLogEntry;
        if ( ErrorLogEntry )
        {
          memset(ErrorLogEntry, 0, 0x30uLL);
          v29[3] = -2147479444;
          IoWriteErrorLogEntry(v29);
        }
      }
    }
    goto LABEL_7;
  }
  IppAddressTrace(3, (unsigned int)"Error allocating address", a1, a2, *(_DWORD *)(a4 + 8));
  return (unsigned int)-1073741670;
}
