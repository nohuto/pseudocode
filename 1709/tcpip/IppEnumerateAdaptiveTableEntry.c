/*
 * XREFs of IppEnumerateAdaptiveTableEntry @ 0x1C0015F14
 * Callers:
 *     IppUnAddressInterfaceUnderLock @ 0x1C0002228 (IppUnAddressInterfaceUnderLock.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C0013CB0 (IppStopLinkLocalAddressConfiguration.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0013D5C (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1C0014454 (IppResetAllMulticastGroups.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C0015CE4 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppReconnectAddresses @ 0x1C0015DE4 (IppReconnectAddresses.c)
 *     IppUpdateZoneIndices @ 0x1C001C000 (IppUpdateZoneIndices.c)
 *     IppTimeout @ 0x1C001E400 (IppTimeout.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00A1680 (IppFindLinkLocalUnicastAddress.c)
 *     IppDisconnectAddresses @ 0x1C00A51A0 (IppDisconnectAddresses.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C0167630 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppFillInterfaceInfo @ 0x1C017138C (IppFillInterfaceInfo.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0174F3C (IppGarbageCollectLoopbackAddressSet.c)
 * Callees:
 *     memmove @ 0x1C00BBF00 (memmove.c)
 */

char *__fastcall IppEnumerateAdaptiveTableEntry(_QWORD *a1, __int64 DeleteCount)
{
  _QWORD *v2; // rbx
  _QWORD *v5; // rcx
  _QWORD **v6; // rax
  char *result; // rax
  _QWORD *v8; // rcx
  __int64 v9; // r14
  unsigned int v10; // ebp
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
    v9 = *((unsigned int *)v8 + 20);
    v10 = *((_DWORD *)v8 + 22);
    result = (char *)RtlEnumerateGenericTableLikeADirectory(
                       (PRTL_AVL_TABLE)v8,
                       0LL,
                       0LL,
                       1u,
                       (PVOID *)(DeleteCount + 8),
                       (PULONG)DeleteCount,
                       (PVOID)(DeleteCount - v9 + 16));
    v11 = result;
    if ( result )
    {
      memmove((void *)(DeleteCount + 16), &result[v9], v10);
      return v11 - 32;
    }
  }
  return result;
}
