/*
 * XREFs of IpIpsProviderPendPackets @ 0x1C017BBE0
 * Callers:
 *     <none>
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     IpIpsAcquireClientRundownProtectionEx @ 0x1C017B3A0 (IpIpsAcquireClientRundownProtectionEx.c)
 */

__int64 __fastcall IpIpsProviderPendPackets(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v4; // rax
  ULONG v5; // ebx
  _QWORD *PoolWithTag; // rax
  _QWORD *v11; // r10
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx

  v4 = *(_QWORD **)(a3 + 8);
  v5 = 0;
  if ( *(_DWORD *)a2 == 1767067721 )
  {
    while ( v4 )
    {
      v4 = (_QWORD *)*v4;
      ++v5;
    }
    if ( !IpIpsAcquireClientRundownProtectionEx(a1, v5) )
      return 3221225635LL;
    *(_DWORD *)(a2 + 32) += v5;
  }
  else
  {
    *a4 = 0LL;
    while ( v4 )
    {
      v4 = (_QWORD *)*v4;
      ++v5;
    }
    if ( !IpIpsAcquireClientRundownProtectionEx(a1, v5) )
      return 3221225635LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x70535049u);
    v11 = PoolWithTag;
    if ( !PoolWithTag )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), v5);
      return 3221225626LL;
    }
    *(_DWORD *)PoolWithTag = 1767067721;
    v12 = *(_QWORD *)(a2 + 8);
    PoolWithTag[1] = v12;
    *((_DWORD *)PoolWithTag + 8) = v5;
    v13 = *(_QWORD *)(a2 + 24) + 48LL * *(unsigned __int16 *)(a2 + 32);
    PoolWithTag[2] = *(_QWORD *)(v13 + 24);
    PoolWithTag[3] = *(_QWORD *)(v13 + 32);
    *((_BYTE *)PoolWithTag + 36) = *(_BYTE *)(v13 + 40);
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 4));
    v14 = PoolWithTag[3];
    if ( v14 )
    {
      if ( *(_DWORD *)v14 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v14 + 32), 1);
      }
      else if ( *(_DWORD *)v14 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 4));
      }
    }
    *a4 = v11;
  }
  return 0LL;
}
