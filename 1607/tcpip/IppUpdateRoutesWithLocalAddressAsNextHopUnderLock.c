/*
 * XREFs of IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C00AB3BC
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00A9CB4 (IppAddAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppFindUnicastRouteUnderLock @ 0x1C00A9FEC (IppFindUnicastRouteUnderLock.c)
 *     IppDereferenceRoute @ 0x1C00B1538 (IppDereferenceRoute.c)
 *     IppRouteTrace @ 0x1C00B1638 (IppRouteTrace.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 */

__int64 __fastcall IppUpdateRoutesWithLocalAddressAsNextHopUnderLock(__int64 a1)
{
  unsigned int *v1; // rsi
  __int64 v3; // rdi
  size_t v4; // r15
  __int64 result; // rax
  volatile signed __int32 *v6; // rbx
  _DWORD *v7; // rcx
  unsigned __int16 v8; // [rsp+40h] [rbp-40h] BYREF
  volatile signed __int32 *v9; // [rsp+48h] [rbp-38h] BYREF
  volatile signed __int32 *v10; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v11[32]; // [rsp+58h] [rbp-28h] BYREF

  v1 = *(unsigned int **)(a1 + 8);
  v8 = 0;
  v3 = *(_QWORD *)v1;
  v4 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v1 + 40LL) + 16LL) + 6LL);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_e51a97feb34f3539fc1a5ce9d26bb4cc_Traceguids, v1[2]);
  }
  (*(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(*(_QWORD *)(v3 + 40)
                                                                                                + 184LL))(
    &in6addr_any,
    0LL,
    0LL,
    0LL,
    v11,
    &v8);
  result = IppFindUnicastRouteUnderLock((__int64)v11, v8, v3, (__int64)v1, **(const void ***)(a1 + 16), &v9);
  if ( (int)result >= 0 )
  {
    v6 = v9;
    if ( **((_DWORD **)v9 + 17) == 1701736521 )
    {
      if ( (int)IppFindUnicastRouteUnderLock((__int64)v11, v8, v3, (__int64)v1, &in6addr_any, &v10) < 0 )
      {
        IppRouteTrace(
          4,
          (unsigned int)"Clearing NextHop of route",
          *(_QWORD *)(v3 + 40),
          (unsigned int)&in6addr_any,
          0,
          (__int64)v1,
          (__int64)(v6 + 38));
        v7 = (_DWORD *)*((_QWORD *)v6 + 17);
        if ( *v7 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v7);
        }
        else if ( *v7 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v7);
        }
        *((_QWORD *)v6 + 17) = 0LL;
        memset((void *)(v6 + 38), 0, v4);
        _InterlockedIncrement((volatile signed __int32 *)(v3 + 20));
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
