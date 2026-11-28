/*
 * XREFs of IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0087650
 * Callers:
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C00875E8 (IppFindOrCreateLocalMulticastAddress.c)
 *     Ipv4pAddressInterface @ 0x1C008DA00 (Ipv4pAddressInterface.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C008ED88 (Ipv6pJoinGroupAtMultipleScopes.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C00A44A0 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 *     Ipv4pStartAdvertising @ 0x1C01703C0 (Ipv4pStartAdvertising.c)
 *     Ipv6pStartAdvertising @ 0x1C0174C60 (Ipv6pStartAdvertising.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006445C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppFindAdaptiveTableEntry @ 0x1C007BACC (IppFindAdaptiveTableEntry.c)
 *     IppJoinGroupAtFl @ 0x1C0087E24 (IppJoinGroupAtFl.c)
 *     IppAddressTrace @ 0x1C0087F14 (IppAddressTrace.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C0087F70 (IppInsertAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C00883F8 (IppCreateLocalAddress.c)
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddressUnderLock(__int64 a1, _DWORD *a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rax
  __int64 v7; // rsi
  unsigned int v10; // edi
  unsigned int v11; // r13d
  __int64 AdaptiveTableEntry; // rax
  __int64 LocalAddress; // rax
  __int64 v14; // rbx
  int v15; // eax
  int v17; // [rsp+20h] [rbp-68h]
  int v18; // [rsp+98h] [rbp+10h] BYREF
  PVOID v19; // [rsp+A8h] [rbp+20h] BYREF

  v4 = *(_QWORD *)a2;
  *a4 = 0LL;
  v7 = *(_QWORD *)(v4 + 120);
  v10 = 0;
  v11 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(
                         (__int64)(a2 + 166),
                         a1,
                         152,
                         *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL),
                         &v19,
                         (TABLE_SEARCH_RESULT *)&v18);
  if ( AdaptiveTableEntry )
  {
    v14 = AdaptiveTableEntry - 72;
    CarAcquireCacheAwareReference(*(_QWORD *)(AdaptiveTableEntry - 72 + 32), 1);
LABEL_4:
    if ( *(_BYTE *)(v14 + 220) )
    {
      v15 = IppJoinGroupAtFl(v14, a3);
      v10 = v15;
      if ( v15 < 0 )
      {
        IppDereferenceLocalMulticastAddressUnderLock(v14);
        return v10;
      }
      if ( v15 != 259 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 216));
        *(_BYTE *)(v14 + 220) = 0;
      }
    }
    *a4 = v14;
    return v10;
  }
  LOBYTE(v17) = 17;
  LocalAddress = IppCreateLocalAddress(
                   v7,
                   a1,
                   3LL,
                   a2,
                   v17,
                   -1,
                   -1,
                   8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL),
                   0LL,
                   0);
  v14 = LocalAddress;
  if ( LocalAddress )
  {
    IppInsertAdaptiveTableEntry(a2 + 166, LocalAddress + 72, 152LL, v11, v19, v18);
    *(_BYTE *)(v14 + 220) = 1;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a2 + 4LL));
    IppAddressTrace(4, (unsigned int)"Created multicast address", v7, a1, a2[2]);
    goto LABEL_4;
  }
  return 3221225626LL;
}
