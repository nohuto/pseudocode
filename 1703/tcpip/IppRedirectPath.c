/*
 * XREFs of IppRedirectPath @ 0x1C016F5EC
 * Callers:
 *     Ipv4pHandleRedirect @ 0x1C0183090 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C0186AE8 (Ipv6pHandleRedirect.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     IppGetNextHopFromPath @ 0x1C004C1E4 (IppGetNextHopFromPath.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0051B14 (IppSetNextHopInPathUnderLock.c)
 *     IppGetScopeId @ 0x1C008B3B0 (IppGetScopeId.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppRouteToDestinationInternal @ 0x1C00BB440 (IppRouteToDestinationInternal.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     IppFindAddressOnInterface @ 0x1C015C4E0 (IppFindAddressOnInterface.c)
 *     IppFindPath @ 0x1C0161A44 (IppFindPath.c)
 *     IppGetNeighborFromPath @ 0x1C0162004 (IppGetNeighborFromPath.c)
 *     IppGetRouteFromPath @ 0x1C0162280 (IppGetRouteFromPath.c)
 *     IppSetAllRouteState @ 0x1C01633DC (IppSetAllRouteState.c)
 *     IppFindOrCreateNeighbor @ 0x1C01677A8 (IppFindOrCreateNeighbor.c)
 *     WPP_SF_D_IPV4__IPV4_ @ 0x1C016FF88 (WPP_SF_D_IPV4__IPV4__ea_1C016FF88.c)
 *     WPP_SF_D_IPV6__IPV6_ @ 0x1C017004C (WPP_SF_D_IPV6__IPV6_.c)
 */

__int64 __fastcall IppRedirectPath(_LIST_ENTRY *a1, __int64 a2, const void *a3, const void *a4, IN6_ADDR *a)
{
  unsigned int *Blink; // rsi
  __int64 NextHopFromPath; // r13
  __int64 v9; // r14
  __int64 v10; // rbp
  BOOLEAN v11; // al
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  ULONG_PTR *Path; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 NeighborFromPath; // rax
  int v19; // edx
  int v20; // r8d
  __int64 RouteFromPath; // rax
  int v22; // ebx
  _DWORD *v23; // rax
  unsigned int v24; // ecx
  _DWORD *v25; // rcx
  void *v26; // rcx
  unsigned __int16 v27; // [rsp+40h] [rbp-88h]
  __int64 v28; // [rsp+50h] [rbp-78h]
  __int64 v29; // [rsp+58h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+78h] [rbp-50h] BYREF

  Blink = (unsigned int *)a1->Blink;
  v28 = 0LL;
  NextHopFromPath = 0LL;
  v9 = *(_QWORD *)Blink;
  v10 = *(_QWORD *)(*(_QWORD *)Blink + 40LL);
  v27 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 6LL);
  if ( *(_WORD *)(v10 + 28) == 23 )
  {
    v11 = IN6_IS_ADDR_LOOPBACK(a);
  }
  else
  {
    if ( a->u.Byte[0] == 127 )
      return 0LL;
    v11 = 0;
  }
  if ( v11 )
    return 0LL;
  AddressOnInterface = IppFindAddressOnInterface((__int64)Blink, (char *)a);
  if ( AddressOnInterface )
  {
    IppDereferenceLocalAddress(AddressOnInterface);
    return 0LL;
  }
  ScopeId = IppGetScopeId(Blink, (__int64)a3);
  Path = IppFindPath(*(_QWORD *)Blink, 0LL, a3, ScopeId, (__int64)Blink, a2);
  if ( !Path )
    return 0LL;
  RtlAcquireScalableWriteLock(v9 + 768, &LockHandle);
  v17 = Path[27];
  if ( v17 )
    IppSetAllRouteState(v17, v16, a, 5);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NeighborFromPath = IppGetNeighborFromPath((__int64)Path);
  v29 = NeighborFromPath;
  if ( NeighborFromPath )
  {
    if ( !memcmp((const void *)(NeighborFromPath + 208), a4, v27) )
    {
      if ( (int)IppRouteToDestinationInternal(*(_QWORD *)Blink, (__int64)a, Blink, a2) >= 0 )
      {
        NextHopFromPath = IppGetNextHopFromPath(0LL);
        if ( NextHopFromPath )
        {
          RouteFromPath = IppGetRouteFromPath(0LL);
          v28 = RouteFromPath;
          if ( !RouteFromPath || *(_QWORD *)(RouteFromPath + 144) )
          {
            IppDereferenceNeighbor(NextHopFromPath);
            NextHopFromPath = 0LL;
          }
          if ( NextHopFromPath )
            goto LABEL_24;
        }
      }
      if ( *(int **)(*(_QWORD *)Blink + 40LL) == &Ipv6Global && !memcmp(a3, a, v27) )
        NextHopFromPath = (__int64)IppFindOrCreateNeighbor((__int64)Blink, a1, a, 1u);
      if ( NextHopFromPath )
      {
LABEL_24:
        v22 = *(_DWORD *)(**(_QWORD **)(NextHopFromPath + 8) + 20LL);
        _InterlockedIncrement((volatile signed __int32 *)(NextHopFromPath + 4));
        RtlAcquireScalableWriteLock(**(_QWORD **)(*Path + 8) + 768LL, &v31);
        IppSetNextHopInPathUnderLock((__int64)Path, NextHopFromPath, 0LL, v22);
        KeReleaseInStackQueuedSpinLock(&v31);
      }
    }
    else if ( (int *)v10 == &Ipv4Global )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV4__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), v19, v20, Blink[2], (__int64)a3, (__int64)a4);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV6__IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3), v19, v20, Blink[2], (__int64)a3, (__int64)a4);
    }
    IppDereferenceNeighbor(v29);
    if ( v28 )
      IppDereferenceRoute(v28);
  }
  *((_DWORD *)Path + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !*((_DWORD *)Path + 34) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Path + 34, 0xFFFFFFFF) == 1 )
  {
    v23 = (_DWORD *)Path[27];
    if ( v23 )
    {
      v24 = *((_DWORD *)Path + 52);
      if ( v24 )
      {
        if ( !*((_BYTE *)Path + 128) && !v23[29] && v24 > v23[30] )
          --v23[33];
        --*(_DWORD *)(Path[27] + 124);
      }
      IppDereferenceRoute(Path[27]);
      Path[27] = 0LL;
    }
    v25 = (_DWORD *)Path[28];
    if ( v25 )
    {
      if ( *v25 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v25);
      }
      else if ( *v25 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v25);
      }
      Path[28] = 0LL;
    }
    if ( *Path )
      IppDereferenceLocalAddress(*Path);
    v26 = (void *)Path[29];
    if ( v26 )
      ExFreePoolWithTag(v26, 0x676E7049u);
    FsbFree(Path);
  }
  return NextHopFromPath;
}
