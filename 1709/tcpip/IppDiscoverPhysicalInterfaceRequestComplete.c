/*
 * XREFs of IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0184EB0
 * Callers:
 *     IppNotifyNeighborChangeAtPassive @ 0x1C000C000 (IppNotifyNeighborChangeAtPassive.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     IpNlpDereferenceNextHop @ 0x1C0052FA0 (IpNlpDereferenceNextHop.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0166C88 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C0184E88 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C018533C (IppPhysicalInterfaceRequestNotification.c)
 *     IppRemoveAllDiscoveryContexts @ 0x1C018555C (IppRemoveAllDiscoveryContexts.c)
 */

PVOID *__fastcall IppDiscoverPhysicalInterfaceRequestComplete(int a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // r15
  bool v5; // r14
  KIRQL v6; // bl
  __int64 v7; // rdx
  _QWORD *v8; // rdi
  PVOID *result; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  int v13; // eax
  KIRQL v14; // al
  __int64 v15; // rbx
  _DWORD *v16; // rax
  unsigned int v17; // ecx
  _DWORD *v18; // rcx
  void *v19; // rcx
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v21; // [rsp+88h] [rbp+48h] BYREF
  PVOID Context; // [rsp+90h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v21 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  v5 = (unsigned int)(a1 - 5) <= 1;
  P[1] = P;
  P[0] = P;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 20872));
  IppRemoveAllDiscoveryContexts(v4 + 20760, v7, a2, P);
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 20872), v6);
  while ( 1 )
  {
    v8 = P[0];
    result = P;
    if ( P[0] == P )
      break;
    if ( *((PVOID **)P[0] + 1) != P || (v10 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
      __fastfail(3u);
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v10 + 8) = P;
    v11 = v8[4];
    if ( v5 )
    {
      v12 = v8[3];
      Context = 0LL;
      v13 = IppInspectQueryRealNextHopInterfaceInternal(a2, v12, (volatile signed __int32 **)&Context, &v21, 0);
      *(_DWORD *)(v11 + 360) = v13;
      if ( v13 == -1073741802 )
        *(_DWORD *)(v11 + 360) = -1073741252;
      if ( !v13 )
        *(_QWORD *)(v11 + 368) = v21;
      if ( Context )
        IppDereferenceInterface(Context);
    }
    else
    {
      *(_DWORD *)(v11 + 360) = -1073741252;
    }
    IppPhysicalInterfaceRequestNotification(v11, v4);
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v11);
    *(_DWORD *)(v11 + 64) |= 6u;
    KeReleaseSpinLock((PKSPIN_LOCK)v11, v14);
    IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v11);
    IpNlpDereferenceNextHop(a2);
    v15 = v8[3];
    *(_DWORD *)(v15 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v15 + 136) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 136), 0xFFFFFFFF) == 1 )
    {
      v16 = *(_DWORD **)(v15 + 216);
      if ( v16 )
      {
        v17 = *(_DWORD *)(v15 + 208);
        if ( v17 )
        {
          if ( !*(_BYTE *)(v15 + 128) && !v16[29] && v17 > v16[30] )
            --v16[33];
          --*(_DWORD *)(*(_QWORD *)(v15 + 216) + 124LL);
        }
        IppDereferenceRoute(*(_QWORD *)(v15 + 216));
        *(_QWORD *)(v15 + 216) = 0LL;
      }
      v18 = *(_DWORD **)(v15 + 224);
      if ( v18 )
      {
        if ( *v18 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v18);
        }
        else if ( *v18 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v18);
        }
        *(_QWORD *)(v15 + 224) = 0LL;
      }
      if ( *(_QWORD *)v15 )
        IppDereferenceLocalAddress(*(_QWORD *)v15);
      v19 = *(void **)(v15 + 232);
      if ( v19 )
        ExFreePoolWithTag(v19, 0x676E7049u);
      FsbFree(v15);
    }
    ExFreePoolWithTag(v8, 0x676E7049u);
  }
  return result;
}
