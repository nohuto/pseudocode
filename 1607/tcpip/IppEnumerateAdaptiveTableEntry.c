/*
 * XREFs of IppEnumerateAdaptiveTableEntry @ 0x1C00201B4
 * Callers:
 *     IppProcessMulticastDiscoveryQuery @ 0x1C002005C (IppProcessMulticastDiscoveryQuery.c)
 *     IppTimeout @ 0x1C00236F0 (IppTimeout.c)
 *     IppDisconnectAddresses @ 0x1C007B638 (IppDisconnectAddresses.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C009324C (IppStopLinkLocalAddressConfiguration.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C009B3E4 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppGetNextAddress @ 0x1C00A3744 (IppGetNextAddress.c)
 *     IppUpdateZoneIndices @ 0x1C00A7364 (IppUpdateZoneIndices.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00AB2E8 (IppFindLinkLocalUnicastAddress.c)
 *     IppReconnectAddresses @ 0x1C00ADE4C (IppReconnectAddresses.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00B0EA4 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C00B2860 (IppUnAddressInterfaceUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1C00B291C (IppResetAllMulticastGroups.c)
 *     IppFillInterfaceInfo @ 0x1C015DCC4 (IppFillInterfaceInfo.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0164CD0 (IppGarbageCollectLoopbackAddressSet.c)
 * Callees:
 *     memmove @ 0x1C00C5D40 (memmove.c)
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
