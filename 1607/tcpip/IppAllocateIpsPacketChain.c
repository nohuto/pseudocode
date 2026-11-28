/*
 * XREFs of IppAllocateIpsPacketChain @ 0x1C016C32C
 * Callers:
 *     IpIpsProviderForwardPackets @ 0x1C016BA60 (IpIpsProviderForwardPackets.c)
 * Callees:
 *     memmove @ 0x1C00C5D40 (memmove.c)
 */

__int64 __fastcall IppAllocateIpsPacketChain(__int64 a1)
{
  int v2; // ecx
  char *PoolWithTag; // rdi
  void *v5; // rcx
  __int64 v6; // rcx
  char *v7; // rax

  v2 = *(unsigned __int16 *)(a1 + 38);
  if ( *(unsigned __int16 *)(a1 + 36) == v2 - 1 )
  {
    if ( (unsigned __int16)v2 > 0xFF7Fu )
      return 0LL;
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 48LL * (v2 + 128), 0x70535049u);
    if ( !PoolWithTag )
      return 0LL;
    memmove(PoolWithTag, *(const void **)(a1 + 24), 48LL * *(unsigned __int16 *)(a1 + 38));
    v5 = *(void **)(a1 + 24);
    if ( v5 != (void *)(a1 + 48) )
      ExFreePoolWithTag(v5, 0);
    v6 = 0LL;
    do
    {
      v7 = &PoolWithTag[48 * v6 + 8];
      if ( !*(_QWORD *)v7 )
        *(_QWORD *)&PoolWithTag[48 * v6 + 16] = v7;
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 <= *(unsigned __int16 *)(a1 + 36) );
    *(_QWORD *)(a1 + 24) = PoolWithTag;
    *(_WORD *)(a1 + 38) += 128;
  }
  return *(_QWORD *)(a1 + 24) + 48LL * (unsigned __int16)++*(_WORD *)(a1 + 36);
}
