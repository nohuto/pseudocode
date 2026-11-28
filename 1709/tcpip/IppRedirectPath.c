/*
 * XREFs of IppRedirectPath @ 0x1C017A58C
 * Callers:
 *     Ipv4pHandleRedirect @ 0x1C0191A30 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C0197D80 (Ipv6pHandleRedirect.c)
 * Callees:
 *     IppSetNextHopInPathUnderLock @ 0x1C00041DC (IppSetNextHopInPathUnderLock.c)
 *     IppGetScopeId @ 0x1C00047E0 (IppGetScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     RtlAcquireScalableWriteLock @ 0x1C000FC90 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     IppFindAddressOnInterface @ 0x1C01669E8 (IppFindAddressOnInterface.c)
 *     IppFindPath @ 0x1C0169D4C (IppFindPath.c)
 *     IppGetNeighborFromPath @ 0x1C016A450 (IppGetNeighborFromPath.c)
 *     IppGetNextHopFromPath @ 0x1C016A51C (IppGetNextHopFromPath.c)
 *     IppGetRouteFromPath @ 0x1C016A730 (IppGetRouteFromPath.c)
 *     IppSetAllRouteState @ 0x1C016BC78 (IppSetAllRouteState.c)
 *     IppFindOrCreateNeighbor @ 0x1C0172658 (IppFindOrCreateNeighbor.c)
 *     IppRouteToDestinationInternal @ 0x1C017AABC (IppRouteToDestinationInternal.c)
 *     WPP_SF_D_IPV4__IPV4_ @ 0x1C017AF90 (WPP_SF_D_IPV4__IPV4__ea_1C017AF90.c)
 *     WPP_SF_D_IPV6__IPV6_ @ 0x1C017B054 (WPP_SF_D_IPV6__IPV6_.c)
 */

__int64 __fastcall IppRedirectPath(__int64 a1, __int64 a2, const void *a3, const void *a4, IN6_ADDR *a)
{
  __int64 v5; // rsi
  _QWORD *v6; // r15
  __int64 NextHopFromPath; // r13
  __int64 v10; // r14
  __int64 v11; // rbp
  BOOLEAN v12; // al
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  __int64 Path; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 NeighborFromPath; // rax
  int v20; // edx
  int v21; // r8d
  int v22; // eax
  __int64 RouteFromPath; // rax
  int v24; // ebx
  __int64 v25; // rdx
  __int64 *v26; // rbx
  _DWORD *v27; // rax
  unsigned int v28; // ecx
  _DWORD *v29; // rcx
  void *v30; // rcx
  _DWORD *v31; // rax
  unsigned int v32; // ecx
  _DWORD *v33; // rcx
  void *v34; // rcx
  unsigned __int16 v35; // [rsp+40h] [rbp-88h]
  __int64 v36; // [rsp+48h] [rbp-80h] BYREF
  __int64 v37; // [rsp+50h] [rbp-78h]
  __int64 v38; // [rsp+58h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+78h] [rbp-50h] BYREF
  int v42; // [rsp+D8h] [rbp+10h]

  v42 = a2;
  v5 = *(_QWORD *)(a1 + 8);
  v6 = 0LL;
  v37 = 0LL;
  NextHopFromPath = 0LL;
  v36 = 0LL;
  v10 = *(_QWORD *)v5;
  v11 = *(_QWORD *)(*(_QWORD *)v5 + 40LL);
  v35 = *(_WORD *)(*(_QWORD *)(v11 + 16) + 6LL);
  if ( *(_WORD *)(v11 + 28) == 23 )
  {
    v12 = IN6_IS_ADDR_LOOPBACK(a);
  }
  else
  {
    if ( a->u.Byte[0] == 127 )
      return 0LL;
    v12 = 0;
  }
  if ( v12 )
    return 0LL;
  AddressOnInterface = IppFindAddressOnInterface(v5, (__int64)a);
  if ( AddressOnInterface )
  {
    IppDereferenceLocalAddress(AddressOnInterface);
    return 0LL;
  }
  ScopeId = IppGetScopeId(v5, (__int64)a3);
  Path = IppFindPath(*(_QWORD *)v5, 0LL, (__int64)a3, ScopeId, v5, a2);
  if ( !Path )
    return 0LL;
  RtlAcquireScalableWriteLock(v10 + 768, &LockHandle);
  v18 = *(_QWORD *)(Path + 216);
  if ( v18 )
    IppSetAllRouteState(v18, v17, a, 5);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NeighborFromPath = IppGetNeighborFromPath(Path);
  v38 = NeighborFromPath;
  if ( NeighborFromPath )
  {
    if ( !memcmp((const void *)(NeighborFromPath + 208), a4, v35) )
    {
      v22 = IppRouteToDestinationInternal(*(_QWORD *)v5, (_DWORD)a, v5, v42, (__int64)&v36);
      v6 = (_QWORD *)v36;
      if ( v22 >= 0 )
      {
        NextHopFromPath = IppGetNextHopFromPath(v36);
        if ( NextHopFromPath )
        {
          RouteFromPath = IppGetRouteFromPath(v6);
          v37 = RouteFromPath;
          if ( !RouteFromPath || *(_QWORD *)(RouteFromPath + 144) )
          {
            IppDereferenceNeighbor(NextHopFromPath);
            NextHopFromPath = 0LL;
          }
          if ( NextHopFromPath )
            goto LABEL_24;
        }
      }
      if ( *(int **)(*(_QWORD *)v5 + 40LL) == &Ipv6Global && !memcmp(a3, a, v35) )
        NextHopFromPath = IppFindOrCreateNeighbor(v5, a1, (__int64)a, 1u);
      if ( NextHopFromPath )
      {
LABEL_24:
        v24 = *(_DWORD *)(**(_QWORD **)(NextHopFromPath + 8) + 20LL);
        _InterlockedIncrement((volatile signed __int32 *)(NextHopFromPath + 4));
        RtlAcquireScalableWriteLock(**(_QWORD **)(*(_QWORD *)Path + 8LL) + 768LL, &v40);
        IppSetNextHopInPathUnderLock(Path, NextHopFromPath, 0LL, v24);
        KeReleaseInStackQueuedSpinLock(&v40);
        v6 = (_QWORD *)v36;
      }
    }
    else if ( (int *)v11 == &Ipv4Global )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV4__IPV4_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v20,
          v21,
          *(_DWORD *)(v5 + 8),
          (__int64)a3,
          (__int64)a4);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV6__IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3), v20, v21, *(_DWORD *)(v5 + 8), (__int64)a3, (__int64)a4);
    }
    IppDereferenceNeighbor(v38);
    if ( v37 )
      IppDereferenceRoute(v37);
    if ( v6 )
    {
      v25 = v36;
      *(_DWORD *)(v36 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( !*(_DWORD *)(v25 + 136) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 136), 0xFFFFFFFF) == 1 )
      {
        v26 = (__int64 *)v36;
        v27 = *(_DWORD **)(v36 + 216);
        if ( v27 )
        {
          v28 = *(_DWORD *)(v36 + 208);
          if ( v28 )
          {
            if ( !*(_BYTE *)(v36 + 128) && !v27[29] && v28 > v27[30] )
              --v27[33];
            --*(_DWORD *)(v26[27] + 124);
          }
          IppDereferenceRoute(v26[27]);
          v26[27] = 0LL;
        }
        v29 = (_DWORD *)v26[28];
        if ( v29 )
        {
          if ( *v29 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v29);
          }
          else if ( *v29 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v29);
          }
          v26[28] = 0LL;
        }
        if ( *v26 )
          IppDereferenceLocalAddress(*v26);
        v30 = (void *)v26[29];
        if ( v30 )
          ExFreePoolWithTag(v30, 0x676E7049u);
        FsbFree(v26);
      }
    }
  }
  *(_DWORD *)(Path + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !*(_DWORD *)(Path + 136) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(Path + 136), 0xFFFFFFFF) == 1 )
  {
    v31 = *(_DWORD **)(Path + 216);
    if ( v31 )
    {
      v32 = *(_DWORD *)(Path + 208);
      if ( v32 )
      {
        if ( !*(_BYTE *)(Path + 128) && !v31[29] && v32 > v31[30] )
          --v31[33];
        --*(_DWORD *)(*(_QWORD *)(Path + 216) + 124LL);
      }
      IppDereferenceRoute(*(_QWORD *)(Path + 216));
      *(_QWORD *)(Path + 216) = 0LL;
    }
    v33 = *(_DWORD **)(Path + 224);
    if ( v33 )
    {
      if ( *v33 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v33);
      }
      else if ( *v33 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v33);
      }
      *(_QWORD *)(Path + 224) = 0LL;
    }
    if ( *(_QWORD *)Path )
      IppDereferenceLocalAddress(*(_QWORD *)Path);
    v34 = *(void **)(Path + 232);
    if ( v34 )
      ExFreePoolWithTag(v34, 0x676E7049u);
    FsbFree(Path);
  }
  return NextHopFromPath;
}
