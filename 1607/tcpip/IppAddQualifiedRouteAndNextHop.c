/*
 * XREFs of IppAddQualifiedRouteAndNextHop @ 0x1C015EC14
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppCompareRoutes @ 0x1C0095564 (IppCompareRoutes.c)
 *     IppGetRouteKeyUnderLock @ 0x1C00A50E8 (IppGetRouteKeyUnderLock.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 */

__int64 __fastcall IppAddQualifiedRouteAndNextHop(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  __int64 v5; // rax
  __int64 **PoolWithTag; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 **v13; // rbx
  __int64 *v15; // rsi
  __int64 *i; // rdi
  __int64 *v17; // rax
  __int64 **v18; // rax

  v5 = *(unsigned int *)(a1 + 40);
  if ( (unsigned int)v5 < 0xA )
  {
    v13 = (__int64 **)(a1 + 120 * (v5 + 1));
    memset(v13, 0, 0x78uLL);
  }
  else
  {
    PoolWithTag = (__int64 **)ExAllocatePoolWithTag((POOL_TYPE)512, 0x78uLL, 0x676E7049u);
    v13 = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        Template_z(v11, &TCPIP_MEMORY_FAILURES, v12, L"qualifying route structure (IPNG)");
      return 3221225626LL;
    }
    memset(PoolWithTag, 0, 0x78uLL);
    *((_BYTE *)v13 + 40) |= 1u;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 32));
  v13[2] = (__int64 *)a2;
  IppGetRouteKeyUnderLock(a2, (__int64)(v13 + 6));
  if ( *(_DWORD *)a3 == 1634496585 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(a3 + 32), 1);
  }
  else if ( *(_DWORD *)a3 == 1701736521 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 4));
  }
  v15 = (__int64 *)(a1 + 24);
  *((_DWORD *)v13 + 9) = a5;
  v13[3] = (__int64 *)a3;
  *((_DWORD *)v13 + 8) = a4;
  for ( i = *(__int64 **)(a1 + 24); i != v15; i = (__int64 *)*i )
  {
    if ( (int)IppCompareRoutes(a2, a4, a5, i[2], *((_DWORD *)i + 8), *((_DWORD *)i + 9), 0LL) > 0 )
    {
      v17 = (__int64 *)*i;
      if ( *(__int64 **)(*i + 8) != i )
        __fastfail(3u);
      *v13 = v17;
      v13[1] = i;
      v17[1] = (__int64)v13;
      *i = (__int64)v13;
      break;
    }
  }
  if ( i == v15 )
  {
    v18 = *(__int64 ***)(a1 + 32);
    if ( *v18 != v15 )
      __fastfail(3u);
    *v13 = v15;
    v13[1] = (__int64 *)v18;
    *v18 = (__int64 *)v13;
    *(_QWORD *)(a1 + 32) = v13;
  }
  ++*(_DWORD *)(a1 + 40);
  return 0LL;
}
