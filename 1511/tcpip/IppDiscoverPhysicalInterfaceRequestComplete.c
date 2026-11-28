/*
 * XREFs of IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C01674A8
 * Callers:
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0157DE0 (IppNotifyNeighborChangeAtPassive.c)
 * Callees:
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IpNlpDereferenceNextHop @ 0x1C0064310 (IpNlpDereferenceNextHop.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C014F3B8 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C01677D0 (IppPhysicalInterfaceRequestNotification.c)
 *     IppRemoveAllDiscoveryContexts @ 0x1C01679F0 (IppRemoveAllDiscoveryContexts.c)
 */

PVOID *__fastcall IppDiscoverPhysicalInterfaceRequestComplete(int a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // r15
  bool v5; // r14
  KIRQL v6; // bl
  __int64 v7; // rdx
  __int64 *v8; // rdi
  PVOID *result; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  int v13; // eax
  KIRQL v14; // al
  __int64 v15; // rdx
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF
  PVOID Context; // [rsp+80h] [rbp+40h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v17 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)v2 + 120LL);
  v5 = (unsigned int)(a1 - 5) <= 1;
  P[1] = P;
  P[0] = P;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 20832));
  IppRemoveAllDiscoveryContexts(v4 + 20720, v7, a2, P);
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 20832), v6);
  while ( 1 )
  {
    v8 = (__int64 *)P[0];
    result = P;
    if ( P[0] == P )
      break;
    v10 = *(_QWORD *)P[0];
    if ( *((PVOID **)P[0] + 1) != P || *(PVOID *)(v10 + 8) != P[0] )
      __fastfail(3u);
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v10 + 8) = P;
    v11 = v8[4];
    if ( v5 )
    {
      v12 = v8[3];
      Context = 0LL;
      v13 = IppInspectQueryRealNextHopInterfaceInternal(a2, v12, (volatile signed __int32 **)&Context, &v17, 0);
      *(_DWORD *)(v11 + 360) = v13;
      if ( v13 == -1073741802 )
        *(_DWORD *)(v11 + 360) = -1073741252;
      if ( !v13 )
        *(_QWORD *)(v11 + 368) = v17;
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
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 8), 0xFFFFFFFF) == 1 )
      ExFreePoolWithTag((PVOID)v11, 0x676E7049u);
    IpNlpDereferenceNextHop(a2, v15);
    IppDereferencePath(v8[3]);
    ExFreePoolWithTag(v8, 0x676E7049u);
  }
  return result;
}
