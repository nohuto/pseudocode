/*
 * XREFs of IppInsertIpsClientToServiceChain @ 0x1C017CD1C
 * Callers:
 *     IppInitializeIpsServiceChain @ 0x1C00142C8 (IppInitializeIpsServiceChain.c)
 *     IpIpsProviderAttachToInterface @ 0x1C017B3D0 (IpIpsProviderAttachToInterface.c)
 *     IppUpdateIpsServiceChainsForClient @ 0x1C017D724 (IppUpdateIpsServiceChainsForClient.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C017B370 (IpIpsAcquireClientRundownProtection.c)
 */

__int64 __fastcall IppInsertIpsClientToServiceChain(_DWORD **a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v8; // ebx
  _DWORD *i; // rbx
  unsigned int v10; // eax
  _DWORD *PoolWithTag; // rax
  _DWORD *v12; // rdi
  __int64 v13; // rax

  if ( IpIpsAcquireClientRundownProtection(a2) && (!a4 || IpIpsAcquireClientRundownProtection(a2)) )
  {
    for ( i = *a1; i != (_DWORD *)a1; i = *(_DWORD **)i )
    {
      v10 = i[8];
      if ( v10 > a3 )
        break;
      if ( v10 == a3 )
      {
        v8 = -1073740008;
LABEL_12:
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 64), 1u);
        if ( a4 )
          ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 64), 1u);
        return v8;
      }
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x70535049u);
    v12 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v8 = -1073741670;
      goto LABEL_12;
    }
    memset(PoolWithTag, 0, 0x28uLL);
    v12[8] = a3;
    *((_QWORD *)v12 + 2) = a2;
    *((_QWORD *)v12 + 3) = a4;
    v13 = *(_QWORD *)i;
    if ( *(_DWORD **)(*(_QWORD *)i + 8LL) != i )
      __fastfail(3u);
    *((_QWORD *)v12 + 1) = i;
    *(_QWORD *)v12 = v13;
    *(_QWORD *)(v13 + 8) = v12;
    *(_QWORD *)i = v12;
    return 0;
  }
  else
  {
    return (unsigned int)-1073741661;
  }
}
