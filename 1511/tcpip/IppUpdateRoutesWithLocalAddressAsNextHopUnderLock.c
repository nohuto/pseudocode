/*
 * XREFs of IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C0086050
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0088D44 (IppAddAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppFindUnicastRouteUnderLock @ 0x1C008907C (IppFindUnicastRouteUnderLock.c)
 *     IppDereferenceRoute @ 0x1C008E2C4 (IppDereferenceRoute.c)
 *     IppRouteTrace @ 0x1C008E3C4 (IppRouteTrace.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

__int64 __fastcall IppUpdateRoutesWithLocalAddressAsNextHopUnderLock(__int64 a1)
{
  unsigned int *v1; // rsi
  __int64 v3; // rdi
  size_t v4; // r15
  __int64 result; // rax
  __int64 v6; // rbx
  _DWORD *v7; // rcx
  unsigned __int16 v8; // [rsp+40h] [rbp-40h] BYREF
  __int64 v9; // [rsp+48h] [rbp-38h] BYREF
  __int64 v10; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v11[32]; // [rsp+58h] [rbp-28h] BYREF

  v1 = *(unsigned int **)(a1 + 8);
  v8 = 0;
  v3 = *(_QWORD *)v1;
  v4 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v1 + 120LL) + 16LL) + 6LL);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_c1a4435cf47ef4955a1d6d3eafdb051c_Traceguids, v1[2]);
  }
  (*(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(*(_QWORD *)(v3 + 120)
                                                                                                + 184LL))(
    &in6addr_any,
    0LL,
    0LL,
    0LL,
    v11,
    &v8);
  result = IppFindUnicastRouteUnderLock((unsigned int)v11, v8, v3, (_DWORD)v1, **(_QWORD **)(a1 + 16), (__int64)&v9);
  if ( (int)result >= 0 )
  {
    v6 = v9;
    if ( **(_DWORD **)(v9 + 136) == 1701736521 )
    {
      if ( (int)IppFindUnicastRouteUnderLock(
                  (unsigned int)v11,
                  v8,
                  v3,
                  (_DWORD)v1,
                  (__int64)&in6addr_any,
                  (__int64)&v10) < 0 )
      {
        IppRouteTrace(
          4,
          (unsigned int)"Clearing NextHop of route",
          *(_QWORD *)(v3 + 120),
          (unsigned int)&in6addr_any,
          0,
          (__int64)v1,
          v6 + 152);
        v7 = *(_DWORD **)(v6 + 136);
        if ( *v7 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v7);
        }
        else if ( *v7 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v7);
        }
        *(_QWORD *)(v6 + 136) = 0LL;
        memset((void *)(v6 + 152), 0, v4);
        _InterlockedIncrement((volatile signed __int32 *)(v3 + 4));
        v6 = v9;
      }
      else
      {
        IppDereferenceRoute(v10);
      }
    }
    return IppDereferenceRoute(v6);
  }
  return result;
}
