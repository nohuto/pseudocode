/*
 * XREFs of IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00A8154
 * Callers:
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C0096F3C (Ipv6pJoinGroupAtMultipleScopes.c)
 *     Ipv4pAddressInterface @ 0x1C009D820 (Ipv4pAddressInterface.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C00A80EC (IppFindOrCreateLocalMulticastAddress.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x1C00B2D20 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 *     Ipv4pStartAdvertising @ 0x1C017D2A0 (Ipv4pStartAdvertising.c)
 *     Ipv6pStartAdvertising @ 0x1C0181EA0 (Ipv6pStartAdvertising.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C00222C0 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindAdaptiveTableEntry @ 0x1C00A82D8 (IppFindAdaptiveTableEntry.c)
 *     IppJoinGroupAtFl @ 0x1C00A8B08 (IppJoinGroupAtFl.c)
 *     IppAddressTrace @ 0x1C00A8BFC (IppAddressTrace.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C00A8C58 (IppInsertAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C00A8CC4 (IppCreateLocalAddress.c)
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddressUnderLock(__int64 a1, _DWORD *a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rax
  __int64 v7; // rsi
  unsigned int v10; // edi
  unsigned int v11; // r13d
  __int64 AdaptiveTableEntry; // rax
  __int64 v13; // rbx
  __int64 LocalAddress; // rax
  int v16; // eax
  int v17; // [rsp+38h] [rbp-60h]
  int v18; // [rsp+A8h] [rbp+10h] BYREF
  PVOID v19; // [rsp+B8h] [rbp+20h] BYREF

  v4 = *(_QWORD *)a2;
  *a4 = 0LL;
  v7 = *(_QWORD *)(v4 + 40);
  v10 = 0;
  v11 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  AdaptiveTableEntry = IppFindAdaptiveTableEntry((int)a2 + 672, a1, 152, v11, &v19, (TABLE_SEARCH_RESULT *)&v18);
  if ( AdaptiveTableEntry )
  {
    v13 = AdaptiveTableEntry - 72;
    CarAcquireCacheAwareReference(*(_QWORD *)(AdaptiveTableEntry - 72 + 32), 1);
    goto LABEL_3;
  }
  v17 = 8 * *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
  LocalAddress = IppCreateLocalAddress(v7, a1, 3LL);
  v13 = LocalAddress;
  if ( LocalAddress )
  {
    IppInsertAdaptiveTableEntry(a2 + 168, LocalAddress + 72, 152LL, v11, v19, v18, -1, v17, 0LL, 0, 0);
    *(_BYTE *)(v13 + 220) = 1;
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)a2 + 20LL));
    IppAddressTrace(4, (unsigned int)"Created multicast address", v7, a1, a2[2]);
LABEL_3:
    if ( *(_BYTE *)(v13 + 220) )
    {
      v16 = IppJoinGroupAtFl(v13, a3);
      v10 = v16;
      if ( v16 < 0 )
      {
        IppDereferenceLocalMulticastAddressUnderLock(v13);
        return v10;
      }
      if ( v16 != 259 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 216));
        *(_BYTE *)(v13 + 220) = 0;
      }
    }
    *a4 = v13;
    return v10;
  }
  return 3221225626LL;
}
