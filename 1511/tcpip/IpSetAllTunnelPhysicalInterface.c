/*
 * XREFs of IpSetAllTunnelPhysicalInterface @ 0x1C01671F0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindPhysicalInterfaceRequest @ 0x1C006706C (IppFindPhysicalInterfaceRequest.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x1C0068AC4 (IppRemovePhysicalInterfaceRequest.c)
 */

__int64 __fastcall IpSetAllTunnelPhysicalInterface(__int64 a1)
{
  unsigned int v1; // edi
  _DWORD *v2; // rsi
  KSPIN_LOCK *v4; // r14
  KIRQL v6; // r15
  __int64 v7; // rdx
  _QWORD *PhysicalInterfaceRequest; // rax
  _QWORD *v9; // rsi
  char v10; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v2 = *(_DWORD **)(a1 + 16);
  v4 = *(KSPIN_LOCK **)(*(_QWORD *)a1 + 32LL);
  if ( (*(_WORD *)v2 == 2 || *(_WORD *)v2 == 23) && v2[68] == (unsigned int)PsGetCurrentProcessId() )
  {
    if ( *(_DWORD *)(a1 + 48) != 3 )
      return 3221225485LL;
    v6 = KeAcquireSpinLockRaiseToDpc(v4 + 2576);
    PhysicalInterfaceRequest = IppFindPhysicalInterfaceRequest((__int64)(v4 + 2562), v7, v2);
    v9 = PhysicalInterfaceRequest;
    if ( PhysicalInterfaceRequest )
    {
      IppRemovePhysicalInterfaceRequest((__int64)PhysicalInterfaceRequest);
      KeAcquireSpinLockAtDpcLevel(v9);
      *((_DWORD *)v9 + 16) |= 4u;
      KeAcquireSpinLockAtDpcLevel(v4 + 2578);
      RtlCleanupTimerWheelEntry(v4[2577], v9 + 4, &v10);
      KeReleaseSpinLockFromDpcLevel(v4 + 2578);
      KeReleaseSpinLockFromDpcLevel(v9);
      KeReleaseSpinLock(v4 + 2576, v6);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 2, 0xFFFFFFFF) == 1 )
        ExFreePoolWithTag(v9, 0x676E7049u);
    }
    else
    {
      KeReleaseSpinLock(v4 + 2576, v6);
      return (unsigned int)-1073741275;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
