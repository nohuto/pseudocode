/*
 * XREFs of IppAllocateIpsPacketChain @ 0x1C017C3E0
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C017BB00 (IpIpsProviderForwardPackets.c)
 * Callees:
 *     memmove @ 0x1C00BBF00 (memmove.c)
 */

__int64 __fastcall IppAllocateIpsPacketChain(__int64 a1)
{
  int v2; // ecx
  PVOID PoolWithTag; // rdi
  void *v5; // rcx

  v2 = *(unsigned __int16 *)(a1 + 38);
  if ( *(unsigned __int16 *)(a1 + 36) == v2 - 1 )
  {
    if ( (unsigned __int16)v2 > 0xFF7Fu )
      return 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 48LL * (unsigned int)(v2 + 128), 0x70535049u);
    if ( !PoolWithTag )
      return 0LL;
    memmove(PoolWithTag, *(const void **)(a1 + 24), 48LL * *(unsigned __int16 *)(a1 + 38));
    v5 = *(void **)(a1 + 24);
    if ( v5 != (void *)(a1 + 48) )
      ExFreePoolWithTag(v5, 0);
    *(_QWORD *)(a1 + 24) = PoolWithTag;
    *(_WORD *)(a1 + 38) += 128;
  }
  return *(_QWORD *)(a1 + 24) + 48LL * (unsigned __int16)++*(_WORD *)(a1 + 36);
}
