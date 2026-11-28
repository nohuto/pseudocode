/*
 * XREFs of IppRedirectPath @ 0x1C015DD30
 * Callers:
 *     Ipv4pHandleRedirect @ 0x1C01700F8 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C0173D18 (Ipv6pHandleRedirect.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0003FC8 (RtlReleaseScalableReadLock.c)
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppGetNextHopFromPath @ 0x1C002B39C (IppGetNextHopFromPath.c)
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C005FA88 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x1C0088AF8 (IppGetScopeId.c)
 *     RtlAcquireScalableReadLock @ 0x1C008C6B4 (RtlAcquireScalableReadLock.c)
 *     IppDereferenceRoute @ 0x1C008E2C4 (IppDereferenceRoute.c)
 *     IppFindPath @ 0x1C00B4E6C (IppFindPath.c)
 *     IppFindAddressOnInterface @ 0x1C00B4F60 (IppFindAddressOnInterface.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     IppGetNeighborFromPath @ 0x1C0155B9C (IppGetNeighborFromPath.c)
 *     IppGetRouteFromPath @ 0x1C0155DF8 (IppGetRouteFromPath.c)
 *     IppSetAllRouteState @ 0x1C0156590 (IppSetAllRouteState.c)
 *     IppFindOrCreateNeighbor @ 0x1C015787C (IppFindOrCreateNeighbor.c)
 *     IppRouteToDestinationInternal @ 0x1C015E000 (IppRouteToDestinationInternal.c)
 *     IppUpdateNextHop @ 0x1C015E360 (IppUpdateNextHop.c)
 *     WPP_SF_D_IPV4__IPV4_ @ 0x1C015E3CC (WPP_SF_D_IPV4__IPV4__ea_1C015E3CC.c)
 *     WPP_SF_D_IPV6__IPV6_ @ 0x1C015E430 (WPP_SF_D_IPV6__IPV6_.c)
 */

__int64 __fastcall IppRedirectPath(_LIST_ENTRY *a1, _LIST_ENTRY *a2, const void *a3, const void *a4, IN6_ADDR *a)
{
  unsigned int *Blink; // rsi
  _QWORD *v6; // rbp
  __int64 v7; // r14
  __int64 NextHopFromPath; // rbx
  __int64 v10; // r12
  __int64 v11; // r13
  bool v12; // zf
  BOOLEAN v13; // al
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  _LIST_ENTRY **Path; // r15
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 NeighborFromPath; // rax
  int v21; // edx
  int v22; // r8d
  int v23; // eax
  __int64 RouteFromPath; // rax
  KIRQL v25[2]; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int16 v26; // [rsp+42h] [rbp-66h]
  __int64 v27; // [rsp+48h] [rbp-60h] BYREF
  __int64 v28[11]; // [rsp+50h] [rbp-58h] BYREF

  Blink = (unsigned int *)a1->Blink;
  v6 = 0LL;
  v7 = 0LL;
  NextHopFromPath = 0LL;
  v28[0] = 0LL;
  v10 = *(_QWORD *)Blink;
  v11 = *(_QWORD *)(*(_QWORD *)Blink + 120LL);
  v12 = *(_WORD *)(v11 + 28) == 23;
  v26 = *(_WORD *)(*(_QWORD *)(v11 + 16) + 6LL);
  if ( v12 )
  {
    v13 = IN6_IS_ADDR_LOOPBACK(a);
  }
  else
  {
    if ( a->u.Byte[0] == 127 )
      return 0LL;
    v13 = 0;
  }
  if ( v13 )
    return 0LL;
  AddressOnInterface = IppFindAddressOnInterface((__int64)Blink, (char *)a);
  if ( AddressOnInterface )
  {
    IppDereferenceLocalAddress(AddressOnInterface);
    return 0LL;
  }
  ScopeId = IppGetScopeId(Blink, (__int64)a3);
  Path = IppFindPath(*(_QWORD *)Blink, 0LL, a3, ScopeId, (_LIST_ENTRY *)Blink, a2);
  if ( !Path )
    return 0LL;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v10 + 768), (unsigned int *)&v27, v25);
  v19 = (__int64)Path[28];
  if ( v19 )
    IppSetAllRouteState(v19, v18, a);
  RtlReleaseScalableReadLock(v10 + 768, v27, v25[0]);
  NeighborFromPath = IppGetNeighborFromPath((__int64)Path);
  v27 = NeighborFromPath;
  if ( NeighborFromPath )
  {
    if ( !memcmp((const void *)(NeighborFromPath + 208), a4, v26) )
    {
      v23 = IppRouteToDestinationInternal(*(_QWORD *)Blink, (_DWORD)a, (_DWORD)Blink, (_DWORD)a2, (__int64)v28);
      v6 = (_QWORD *)v28[0];
      if ( v23 >= 0 )
      {
        NextHopFromPath = IppGetNextHopFromPath(v28[0]);
        if ( NextHopFromPath )
        {
          RouteFromPath = IppGetRouteFromPath(v6);
          v7 = RouteFromPath;
          if ( !RouteFromPath || *(_QWORD *)(RouteFromPath + 136) )
          {
            IppDereferenceNeighbor(NextHopFromPath);
            NextHopFromPath = 0LL;
          }
          if ( NextHopFromPath )
            goto LABEL_24;
        }
      }
      if ( *(int **)(*(_QWORD *)Blink + 120LL) == &Ipv6Global && !memcmp(a3, a, v26) )
        NextHopFromPath = (__int64)IppFindOrCreateNeighbor((__int64)Blink, a1, a, 1u);
      if ( NextHopFromPath )
LABEL_24:
        IppUpdateNextHop(Path, NextHopFromPath);
    }
    else if ( (int *)v11 == &Ipv4Global )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV4__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), v21, v22, Blink[2], (__int64)a3, (__int64)a4);
      }
    }
    else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV6__IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3), v21, v22, Blink[2], (__int64)a3, (__int64)a4);
    }
    IppDereferenceNeighbor(v27);
    if ( v7 )
      IppDereferenceRoute(v7);
    if ( v6 )
      IppDereferencePath((__int64)v6);
  }
  IppDereferencePath((__int64)Path);
  return NextHopFromPath;
}
