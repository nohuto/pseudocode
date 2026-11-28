/*
 * XREFs of IppAddQualifiedRouteAndNextHop @ 0x1C0168F5C
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppGetRouteKeyUnderLock @ 0x1C002D134 (IppGetRouteKeyUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     IppCompareRoutes @ 0x1C00A0760 (IppCompareRoutes.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 */

__int64 __fastcall IppAddQualifiedRouteAndNextHop(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  __int64 v5; // rax
  __int64 **PoolWithTag; // rax
  __int64 v11; // r8
  __int64 **v12; // rbx
  __int64 *v14; // rsi
  __int64 *i; // rdi
  __int64 *v16; // rax
  __int64 **v17; // rax

  v5 = *(unsigned int *)(a1 + 40);
  if ( (unsigned int)v5 < 0xA )
  {
    v12 = (__int64 **)(a1 + 120 * (v5 + 1));
    memset(v12, 0, 0x78uLL);
  }
  else
  {
    PoolWithTag = (__int64 **)ExAllocatePoolWithTag((POOL_TYPE)512, 0x78uLL, 0x676E7049u);
    v12 = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      {
        McTemplateK0z(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v11,
          L"qualifying route structure (IPNG)");
      }
      return 3221225626LL;
    }
    memset(PoolWithTag, 0, 0x78uLL);
    *((_BYTE *)v12 + 40) |= 1u;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 32));
  v12[2] = (__int64 *)a2;
  IppGetRouteKeyUnderLock(a2, (__int64)(v12 + 6));
  if ( *(_DWORD *)a3 == 1634496585 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(a3 + 32), 1);
  }
  else if ( *(_DWORD *)a3 == 1701736521 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 4));
  }
  v14 = (__int64 *)(a1 + 24);
  *((_DWORD *)v12 + 9) = a5;
  v12[3] = (__int64 *)a3;
  *((_DWORD *)v12 + 8) = a4;
  for ( i = *(__int64 **)(a1 + 24); i != v14; i = (__int64 *)*i )
  {
    if ( (int)IppCompareRoutes(a2, a4, a5, i[2], *((_DWORD *)i + 8), *((_DWORD *)i + 9), 0LL) > 0 )
    {
      v16 = (__int64 *)*i;
      if ( *(__int64 **)(*i + 8) != i )
        __fastfail(3u);
      *v12 = v16;
      v12[1] = i;
      v16[1] = (__int64)v12;
      *i = (__int64)v12;
      break;
    }
  }
  if ( i == v14 )
  {
    v17 = *(__int64 ***)(a1 + 32);
    if ( *v17 != v14 )
      __fastfail(3u);
    *v12 = v14;
    v12[1] = (__int64 *)v17;
    *v17 = (__int64 *)v12;
    *(_QWORD *)(a1 + 32) = v12;
  }
  ++*(_DWORD *)(a1 + 40);
  return 0LL;
}
