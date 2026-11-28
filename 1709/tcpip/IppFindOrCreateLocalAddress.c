/*
 * XREFs of IppFindOrCreateLocalAddress @ 0x1C00190C0
 * Callers:
 *     IppCreateLocalTemporaryAddress @ 0x1C0004408 (IppCreateLocalTemporaryAddress.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C00058A0 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00059FC (IppCommitSetAllLocalAddressParameters.c)
 *     Ipv6pAddressInterface @ 0x1C0006450 (Ipv6pAddressInterface.c)
 *     Ipv4pAddressInterface @ 0x1C0006800 (Ipv4pAddressInterface.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C006B784 (IppCreateBroadcastAddressForRoute.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C006C004 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00B8000 (Ipv4pAddLinkLayerSuffixAddresses.c)
 * Callees:
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     IppNotifyAddressChange @ 0x1C00164E0 (IppNotifyAddressChange.c)
 *     IppRestartDad @ 0x1C0018DF8 (IppRestartDad.c)
 *     IppAddressTrace @ 0x1C0019B08 (IppAddressTrace.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C0019B68 (IppInsertAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C0019BD8 (IppCreateLocalAddress.c)
 *     IppGetAddressEntrySize @ 0x1C001A7B8 (IppGetAddressEntrySize.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0068A00 (IppAddAutoConfiguredRoutesForAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

__int64 __fastcall IppFindOrCreateLocalAddress(
        __int64 a1,
        char *a2,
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
  __int64 v17; // rax
  PRTL_AVL_TABLE *v18; // r14
  PVOID v19; // rax
  size_t v20; // rdx
  PRTL_AVL_TABLE Parent; // rbx
  __int64 p_OrderedPointer; // rbx
  __int64 LocalAddress; // rax
  __int64 (__fastcall *v24)(__int64, char *); // rax
  __int64 v25; // rdx
  char v26; // al
  int v27; // edi
  __int64 v28; // r10
  size_t v30; // rdi
  char *v31; // rax
  __int64 v32; // rcx
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v34; // rdi
  void (__fastcall *v35)(__int64, char *); // rax
  unsigned int v36; // [rsp+60h] [rbp-48h]
  PVOID NodeOrParent; // [rsp+68h] [rbp-40h] BYREF
  unsigned int v38; // [rsp+B0h] [rbp+8h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+C0h] [rbp+18h] BYREF

  v38 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  switch ( a3 )
  {
    case 1u:
      v17 = 600LL;
      break;
    case 2u:
      v17 = 624LL;
      break;
    case 4u:
      v17 = 648LL;
      break;
    default:
      v17 = 672LL;
      break;
  }
  v18 = (PRTL_AVL_TABLE *)(v17 + a4);
  LODWORD(v19) = IppGetAddressEntrySize(a3) - 72;
  v36 = (unsigned int)v19;
  if ( v18[1] )
  {
    Parent = *v18;
    if ( *v18 == (PRTL_AVL_TABLE)v18 )
    {
LABEL_5:
      NodeOrParent = v18;
      SearchResult = TableInsertAsLeft;
LABEL_6:
      Parent = 0LL;
      goto LABEL_7;
    }
    v19 = (PVOID)(int)v19;
    v30 = v20;
    NodeOrParent = (PVOID)(int)v19;
    while ( memcmp((char *)Parent + (_QWORD)v19, a2, v30) )
    {
      Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
      v19 = NodeOrParent;
      if ( Parent == (PRTL_AVL_TABLE)v18 )
        goto LABEL_5;
    }
    NodeOrParent = Parent;
    SearchResult = TableFoundNode;
  }
  else
  {
    v31 = (char *)RtlLookupElementGenericTableFullAvl(*v18, &a2[-(int)v19 + 32], &NodeOrParent, &SearchResult);
    if ( !v31 )
      goto LABEL_6;
    Parent = (PRTL_AVL_TABLE)(v31 - 32);
  }
LABEL_7:
  if ( Parent )
  {
    v32 = *(_QWORD *)&Parent[-1].DeleteCount;
    p_OrderedPointer = (__int64)&Parent[-1].OrderedPointer;
    CarAcquireCacheAwareReference(v32, 1LL);
    goto LABEL_24;
  }
  p_OrderedPointer = a12;
  if ( a12 )
  {
LABEL_13:
    v24 = *(__int64 (__fastcall **)(__int64, char *))(a1 + 136);
    if ( v24 )
    {
      v27 = v24(a4, a2);
      if ( v27 < 0 )
      {
        IppAddressTrace(
          3,
          (unsigned int)"Error creating address: Protocol helper failed",
          a1,
          (_DWORD)a2,
          *(_DWORD *)(a4 + 8));
LABEL_51:
        IppCleanupLocalAddress(p_OrderedPointer);
        return (unsigned int)v27;
      }
    }
    v25 = 65527LL;
    *(_WORD *)(p_OrderedPointer + 56) = *(_WORD *)(p_OrderedPointer + 56) & 0xFFF7 | (8 * (a9 & 1));
    if ( a3 != 1 || *(int *)(p_OrderedPointer + 104) >= 3 )
    {
      v26 = *(_BYTE *)(a4 + 402);
      if ( (v26 & 2) == 0 || (v26 & 1) != 0 )
      {
        LOBYTE(v25) = a11;
        v27 = IppAddAutoConfiguredRoutesForAddress(p_OrderedPointer, v25);
        if ( v27 < 0 )
        {
          v35 = *(void (__fastcall **)(__int64, char *))(a1 + 144);
          if ( v35 )
            v35(a4, a2);
          goto LABEL_51;
        }
      }
    }
    v28 = *(_QWORD *)(p_OrderedPointer + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v28
                                      + (unsigned int)(*(_DWORD *)(v28 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v28 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v28 + 24), 2uLL);
    *(_QWORD *)(p_OrderedPointer + 64) = MEMORY[0xFFFFF78000000014];
    IppInsertAdaptiveTableEntry(v18, p_OrderedPointer + 72, v36, v38, NodeOrParent, SearchResult);
    IppAddressTrace(3, (unsigned int)"Created address", a1, (_DWORD)a2, *(_DWORD *)(a4 + 8));
    if ( a3 == 1 )
    {
      IppNotifyAddressChange(p_OrderedPointer, 1, 0);
      if ( *(int *)(p_OrderedPointer + 104) >= 3 )
        ++*(_DWORD *)(*(_QWORD *)(p_OrderedPointer + 8) + 592LL);
      IppRestartDad(p_OrderedPointer, 0);
    }
LABEL_24:
    *a13 = p_OrderedPointer;
    return 0LL;
  }
  if ( a5 == 68 && *(_DWORD *)(a4 + 512) >= 0x64u )
    return 3221225626LL;
  LocalAddress = IppCreateLocalAddress(a1, (_DWORD)a2, a3, a4, a5, a6, a7, a8, a10, 1, 0);
  p_OrderedPointer = LocalAddress;
  if ( LocalAddress )
  {
    if ( *(_BYTE *)(a1 + 17626) )
    {
      if ( *(_BYTE *)(LocalAddress + 60) == 68 && ++*(_DWORD *)(a4 + 512) == 100 )
      {
        ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
        v34 = ErrorLogEntry;
        if ( ErrorLogEntry )
        {
          memset(ErrorLogEntry, 0, 0x30uLL);
          v34[3] = -2147479444;
          IoWriteErrorLogEntry(v34);
        }
      }
    }
    goto LABEL_13;
  }
  IppAddressTrace(3, (unsigned int)"Error allocating address", a1, (_DWORD)a2, *(_DWORD *)(a4 + 8));
  return (unsigned int)-1073741670;
}
