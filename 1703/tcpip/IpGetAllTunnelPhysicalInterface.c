/*
 * XREFs of IpGetAllTunnelPhysicalInterface @ 0x1C004C300
 * Callers:
 *     <none>
 * Callees:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C004BD64 (IppProcessPhysicalInterfaceRequest.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C004C4CC (IppCreatePhysicalInterfaceRequest.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C004CD5C (IppFindPhysicalInterfaceRequest.c)
 */

__int64 __fastcall IpGetAllTunnelPhysicalInterface(__int64 a1)
{
  __int64 v1; // rax
  _QWORD *v3; // rsi
  __int16 *v4; // r14
  __int64 v5; // rbp
  __int16 v6; // ax
  int v7; // edi
  volatile signed __int32 *v8; // r15
  KIRQL v9; // r12
  __int64 v10; // rdx
  _DWORD *PhysicalInterfaceRequest; // rax
  _DWORD *v12; // rsi
  _DWORD *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  char v17; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(_QWORD *)a1;
  P = 0LL;
  v3 = *(_QWORD **)(a1 + 56);
  v4 = *(__int16 **)(a1 + 16);
  v5 = *(_QWORD *)(v1 + 32);
  if ( !v3 )
    return (unsigned int)-1073741811;
  *v3 = 0LL;
  v3[1] = 0LL;
  v6 = *v4;
  if ( *(_WORD *)(v5 + 28) != *v4 || v6 != 23 && v6 != 2 )
    return (unsigned int)-1073741811;
  if ( *((_DWORD *)v4 + 68) != (unsigned int)PsGetCurrentProcessId() )
    return (unsigned int)-1073741811;
  if ( !*(_DWORD *)(a1 + 32) )
  {
    v7 = IppCreatePhysicalInterfaceRequest(a1, v5, &P);
    if ( v7 >= 0 )
    {
      v8 = (volatile signed __int32 *)P;
      v7 = IppProcessPhysicalInterfaceRequest(a1, v5, (__int64)P);
      if ( *(_DWORD *)v3 != 259 && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
        ExFreePoolWithTag(P, 0x676E7049u);
      if ( v7 || *(_DWORD *)v3 != 259 )
      {
        v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 20664));
        PhysicalInterfaceRequest = (_DWORD *)IppFindPhysicalInterfaceRequest(v5 + 20552, v10, v4);
        P = PhysicalInterfaceRequest;
        v12 = PhysicalInterfaceRequest;
        if ( PhysicalInterfaceRequest )
        {
          if ( (PhysicalInterfaceRequest[16] & 8) != 0 )
          {
            v13 = PhysicalInterfaceRequest + 4;
            v14 = *((_QWORD *)v12 + 2);
            v15 = (_QWORD *)*((_QWORD *)v12 + 3);
            if ( *(_DWORD **)(v14 + 8) != v12 + 4 || (_DWORD *)*v15 != v13 )
              __fastfail(3u);
            *v15 = v14;
            *(_QWORD *)(v14 + 8) = v15;
            v12[16] &= ~8u;
          }
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v12);
          v12[16] |= 4u;
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 20680));
          RtlCleanupTimerWheelEntry(*(_QWORD *)(v5 + 20672), v12 + 8, &v17);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v5 + 20680));
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v12);
          KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 20664), v9);
          if ( _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
            ExFreePoolWithTag(P, 0x676E7049u);
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 20664), v9);
          return (unsigned int)-1073741275;
        }
      }
    }
    return (unsigned int)v7;
  }
  return 3221225485LL;
}
