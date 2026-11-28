/*
 * XREFs of IpIpsProviderPendPackets @ 0x1C016BB80
 * Callers:
 *     <none>
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IpIpsAcquireClientRundownProtectionEx @ 0x1C016B3C4 (IpIpsAcquireClientRundownProtectionEx.c)
 *     IppIsIpsInjectionContext @ 0x1C016D514 (IppIsIpsInjectionContext.c)
 */

__int64 __fastcall IpIpsProviderPendPackets(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  ULONG v7; // ebx
  _QWORD *v8; // r9
  _QWORD *v9; // r10
  _QWORD *PoolWithTag; // rax
  _QWORD *v12; // r10
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx

  v7 = 0;
  if ( (unsigned __int8)IppIsIpsInjectionContext(a2) )
  {
    while ( v9 )
    {
      v9 = (_QWORD *)*v9;
      ++v7;
    }
    if ( !IpIpsAcquireClientRundownProtectionEx(a1, v7) )
      return 3221225635LL;
    *(_DWORD *)(a2 + 32) += v7;
  }
  else
  {
    *v8 = 0LL;
    while ( v9 )
    {
      v9 = (_QWORD *)*v9;
      ++v7;
    }
    if ( !IpIpsAcquireClientRundownProtectionEx(a1, v7) )
      return 3221225635LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x70535049u);
    v12 = PoolWithTag;
    if ( !PoolWithTag )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 64), v7);
      return 3221225626LL;
    }
    *(_DWORD *)PoolWithTag = 1767067721;
    v13 = *(_QWORD *)(a2 + 8);
    PoolWithTag[1] = v13;
    *((_DWORD *)PoolWithTag + 8) = v7;
    v14 = *(_QWORD *)(a2 + 24) + 48LL * *(unsigned __int16 *)(a2 + 32);
    PoolWithTag[2] = *(_QWORD *)(v14 + 24);
    PoolWithTag[3] = *(_QWORD *)(v14 + 32);
    *((_BYTE *)PoolWithTag + 36) = *(_BYTE *)(v14 + 40);
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 4));
    v15 = PoolWithTag[3];
    if ( v15 )
    {
      if ( *(_DWORD *)v15 == 1634496585 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(v15 + 32), 1);
      }
      else if ( *(_DWORD *)v15 == 1701736521 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v15 + 4));
      }
    }
    *a4 = v12;
  }
  return 0LL;
}
