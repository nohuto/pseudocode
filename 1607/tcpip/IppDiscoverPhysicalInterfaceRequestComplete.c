/*
 * XREFs of IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0173DB4
 * Callers:
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0162C90 (IppNotifyNeighborChangeAtPassive.c)
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C001FC0C (IppDereferencePhysicalInterfaceRequest.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     IpNlpDereferenceNextHop @ 0x1C003CEE0 (IpNlpDereferenceNextHop.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C015925C (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C01740A0 (IppPhysicalInterfaceRequestNotification.c)
 *     IppRemoveAllDiscoveryContexts @ 0x1C01742BC (IppRemoveAllDiscoveryContexts.c)
 */

PVOID *__fastcall IppDiscoverPhysicalInterfaceRequestComplete(int a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // r15
  bool v5; // r14
  KIRQL v6; // bl
  __int64 v7; // rdx
  __int64 *v8; // rbx
  PVOID *result; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rdx
  int v13; // eax
  KIRQL v14; // al
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF
  PVOID Context; // [rsp+80h] [rbp+40h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v16 = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  v5 = (unsigned int)(a1 - 5) <= 1;
  P[1] = P;
  P[0] = P;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 20864));
  IppRemoveAllDiscoveryContexts(v4 + 20752, v7, a2, P);
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 20864), v6);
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
      v13 = IppInspectQueryRealNextHopInterfaceInternal(a2, v12, (volatile signed __int32 **)&Context, &v16, 0);
      *(_DWORD *)(v11 + 360) = v13;
      if ( v13 == -1073741802 )
        *(_DWORD *)(v11 + 360) = -1073741252;
      if ( !v13 )
        *(_QWORD *)(v11 + 368) = v16;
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
    IppDereferencePath(v8[3]);
    ExFreePoolWithTag(v8, 0x676E7049u);
  }
  return result;
}
