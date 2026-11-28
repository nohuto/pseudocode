/*
 * XREFs of IppUpdateAutoConfiguredRoute @ 0x1C015E2D4
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0 (Ipv6pHandleRouterAdvertisement.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C016F508 (Icmpv4HandleRouterAdvertisement.c)
 * Callees:
 *     IppTicksToSeconds @ 0x1C006315C (IppTicksToSeconds.c)
 *     IppUpdateUnicastRoute @ 0x1C008B6B4 (IppUpdateUnicastRoute.c)
 */

__int64 __fastcall IppUpdateAutoConfiguredRoute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        unsigned int a6,
        int a7)
{
  IN6_ADDR *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // r10d
  PRTL_AVL_TABLE *v11; // r11
  _DWORD v13[2]; // [rsp+50h] [rbp-28h] BYREF
  int v14; // [rsp+58h] [rbp-20h]
  int v15; // [rsp+5Ch] [rbp-1Ch]
  __int64 v16; // [rsp+60h] [rbp-18h]
  int v17; // [rsp+68h] [rbp-10h]

  v13[0] = -1;
  v16 = -1LL;
  v17 = -1;
  v14 = IppTicksToSeconds(a6);
  v13[1] = v14;
  v15 = a7;
  if ( v8 )
    v8 = *(_QWORD *)(v8 + 16);
  return IppUpdateUnicastRoute(v10 + 3, v11, v8, v9, a5, 0LL, 0, 3, v13, v7);
}
