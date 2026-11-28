/*
 * XREFs of IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C00AA110
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C008B4D0 (IppAddAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppFindUnicastRouteUnderLock @ 0x1C008B814 (IppFindUnicastRouteUnderLock.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppRouteTrace @ 0x1C00945C0 (IppRouteTrace.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 */

__int64 __fastcall IppUpdateRoutesWithLocalAddressAsNextHopUnderLock(__int64 a1)
{
  unsigned int *v1; // rsi
  __int64 v3; // rdi
  unsigned __int16 v4; // r15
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
  v4 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v1 + 40LL) + 16LL) + 6LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_3c7942c7ae9938ecf23fe8733f21c044_Traceguids, v1[2]);
  }
  (*(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(*(_QWORD *)(v3 + 40)
                                                                                                + 184LL))(
    &in6addr_any,
    0LL,
    0LL,
    0LL,
    v11,
    &v8);
  result = IppFindUnicastRouteUnderLock((__int64)v11, v8, v3, (__int64)v1, **(_QWORD **)(a1 + 16), &v9);
  if ( (int)result >= 0 )
  {
    v6 = v9;
    if ( **(_DWORD **)(v9 + 144) == 1701736521 )
    {
      if ( (int)IppFindUnicastRouteUnderLock((__int64)v11, v8, v3, (__int64)v1, (__int64)&in6addr_any, &v10) < 0 )
      {
        IppRouteTrace(
          4u,
          (__int64)"Clearing NextHop of route",
          *(int **)(v3 + 40),
          (__int64)&in6addr_any,
          0,
          (__int64)v1,
          v6 + 160);
        v7 = *(_DWORD **)(v6 + 144);
        if ( *v7 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v7);
        }
        else if ( *v7 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v7);
        }
        *(_QWORD *)(v6 + 144) = 0LL;
        memset((void *)(v6 + 160), 0, v4);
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
