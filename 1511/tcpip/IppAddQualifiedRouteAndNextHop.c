/*
 * XREFs of IppAddQualifiedRouteAndNextHop @ 0x1C0154D24
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppGetRouteKeyUnderLock @ 0x1C00297C4 (IppGetRouteKeyUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppCompareRoutes @ 0x1C007D1E0 (IppCompareRoutes.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_z @ 0x1C0117C2C (Template_z.c)
 */

__int64 __fastcall IppAddQualifiedRouteAndNextHop(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  __int64 v5; // rax
  _QWORD *PoolWithTag; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  _QWORD *v13; // rbx
  __int64 *v15; // rsi
  __int64 *i; // rdi
  __int64 *v17; // rax
  __int64 **v18; // rax

  v5 = *(unsigned int *)(a1 + 40);
  if ( (unsigned int)v5 < 0xA )
  {
    v13 = (_QWORD *)(a1 + 120 * (v5 + 1));
    memset(v13, 0, 0x78uLL);
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x78uLL, 0x676E7049u);
    v13 = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( dword_1C01B8064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
        Template_z(v11, &TCPIP_MEMORY_FAILURES, v12, L"qualifying route structure (IPNG)");
      return 3221225626LL;
    }
    memset(PoolWithTag, 0, 0x78uLL);
    *((_BYTE *)v13 + 40) |= 1u;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 32));
  v13[2] = a2;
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
  v13[3] = a3;
  *((_DWORD *)v13 + 8) = a4;
  for ( i = *(__int64 **)(a1 + 24); i != v15; i = (__int64 *)*i )
  {
    if ( (int)IppCompareRoutes(a2, a4, a5, i[2], *((_DWORD *)i + 8), *((_DWORD *)i + 9)) > 0 )
    {
      v17 = (__int64 *)*i;
      *v13 = *i;
      v13[1] = i;
      if ( (__int64 *)v17[1] != i )
        __fastfail(3u);
      v17[1] = (__int64)v13;
      *i = (__int64)v13;
      break;
    }
  }
  if ( i == v15 )
  {
    v18 = *(__int64 ***)(a1 + 32);
    *v13 = v15;
    v13[1] = v18;
    if ( *v18 != v15 )
      __fastfail(3u);
    *v18 = v13;
    *(_QWORD *)(a1 + 32) = v13;
  }
  ++*(_DWORD *)(a1 + 40);
  return 0LL;
}
