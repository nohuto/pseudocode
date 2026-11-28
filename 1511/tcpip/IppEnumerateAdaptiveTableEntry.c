/*
 * XREFs of IppEnumerateAdaptiveTableEntry @ 0x1C0066B70
 * Callers:
 *     IppTimeout @ 0x1C002BFA0 (IppTimeout.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0066A18 (IppProcessMulticastDiscoveryQuery.c)
 *     IppDisconnectAddresses @ 0x1C008426C (IppDisconnectAddresses.c)
 *     IppReconnectAddresses @ 0x1C0085E84 (IppReconnectAddresses.c)
 *     IppUpdateZoneIndices @ 0x1C008676C (IppUpdateZoneIndices.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C0089538 (IppFindLinkLocalUnicastAddress.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C008EF4C (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppResetAllMulticastGroups @ 0x1C00A1A3C (IppResetAllMulticastGroups.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C00A1BBC (IppUnAddressInterfaceUnderLock.c)
 *     IppGetNextAddress @ 0x1C00A2F04 (IppGetNextAddress.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00A53C8 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C00A56E8 (IppStopLinkLocalAddressConfiguration.c)
 *     IppFillInterfaceInfo @ 0x1C0153DC4 (IppFillInterfaceInfo.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0159898 (IppGarbageCollectLoopbackAddressSet.c)
 * Callees:
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 */

char *__fastcall IppEnumerateAdaptiveTableEntry(_QWORD *a1, __int64 DeleteCount)
{
  _QWORD *v2; // rbx
  _QWORD *v5; // rcx
  char *result; // rax
  _QWORD *v7; // rcx
  unsigned int v8; // ebp
  __int64 v9; // r14
  char *v10; // rsi

  v2 = 0LL;
  if ( a1[1] )
  {
    v5 = *(_QWORD **)(DeleteCount + 8);
    if ( !v5 )
      v5 = (_QWORD *)*a1;
    if ( v5 == a1 )
    {
      *(_QWORD *)(DeleteCount + 8) = 0LL;
    }
    else
    {
      v2 = v5;
      *(_QWORD *)(DeleteCount + 8) = *v5;
    }
    return (char *)v2;
  }
  else
  {
    v7 = (_QWORD *)*a1;
    v8 = *((_DWORD *)v7 + 22);
    v9 = *((unsigned int *)v7 + 20);
    result = (char *)RtlEnumerateGenericTableLikeADirectory(
                       (PRTL_AVL_TABLE)v7,
                       0LL,
                       0LL,
                       1u,
                       (PVOID *)(DeleteCount + 8),
                       (PULONG)DeleteCount,
                       (PVOID)(DeleteCount - v9 + 16));
    v10 = result;
    if ( result )
    {
      memmove((void *)(DeleteCount + 16), &result[v9], v8);
      return v10 - 32;
    }
  }
  return result;
}
