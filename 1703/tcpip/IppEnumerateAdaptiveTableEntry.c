/*
 * XREFs of IppEnumerateAdaptiveTableEntry @ 0x1C004C954
 * Callers:
 *     IppTimeout @ 0x1C0048270 (IppTimeout.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C004C7D8 (IppProcessMulticastDiscoveryQuery.c)
 *     IppDisconnectAddresses @ 0x1C007D2AC (IppDisconnectAddresses.c)
 *     IppUpdateZoneIndices @ 0x1C008ECD0 (IppUpdateZoneIndices.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C009020C (IppFindLinkLocalUnicastAddress.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C0092440 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C0092540 (IppStopLinkLocalAddressConfiguration.c)
 *     IppReconnectAddresses @ 0x1C00935D4 (IppReconnectAddresses.c)
 *     IppResetAllMulticastGroups @ 0x1C0094C98 (IppResetAllMulticastGroups.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C00B70B4 (IppUnAddressInterfaceUnderLock.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C015CFEC (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppFillInterfaceInfo @ 0x1C01664EC (IppFillInterfaceInfo.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0169CFC (IppGarbageCollectLoopbackAddressSet.c)
 * Callees:
 *     memmove @ 0x1C00C1300 (memmove.c)
 */

char *__fastcall IppEnumerateAdaptiveTableEntry(_QWORD *a1, __int64 DeleteCount)
{
  _QWORD *v2; // rbx
  _QWORD *v5; // rcx
  _QWORD **v6; // rax
  char *result; // rax
  _QWORD *v8; // rcx
  unsigned int v9; // ebp
  __int64 v10; // r14
  char *v11; // rsi

  v2 = 0LL;
  if ( a1[1] )
  {
    v5 = (_QWORD *)(DeleteCount + 8);
    v6 = (_QWORD **)a1;
    if ( *(_QWORD *)(DeleteCount + 8) )
      v6 = (_QWORD **)(DeleteCount + 8);
    if ( *v6 == a1 )
    {
      *v5 = 0LL;
    }
    else
    {
      v2 = *v6;
      *v5 = **v6;
    }
    return (char *)v2;
  }
  else
  {
    v8 = (_QWORD *)*a1;
    v9 = *((_DWORD *)v8 + 22);
    v10 = *((unsigned int *)v8 + 20);
    result = (char *)RtlEnumerateGenericTableLikeADirectory(
                       (PRTL_AVL_TABLE)v8,
                       0LL,
                       0LL,
                       1u,
                       (PVOID *)(DeleteCount + 8),
                       (PULONG)DeleteCount,
                       (PVOID)(DeleteCount - v10 + 16));
    v11 = result;
    if ( result )
    {
      memmove((void *)(DeleteCount + 16), &result[v10], v9);
      return v11 - 32;
    }
  }
  return result;
}
