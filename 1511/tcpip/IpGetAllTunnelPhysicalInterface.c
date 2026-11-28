/*
 * XREFs of IpGetAllTunnelPhysicalInterface @ 0x1C0068930
 * Callers:
 *     <none>
 * Callees:
 *     IppCreatePhysicalInterfaceRequest @ 0x1C0066D74 (IppCreatePhysicalInterfaceRequest.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C006706C (IppFindPhysicalInterfaceRequest.c)
 *     IppRemovePhysicalInterfaceRequest @ 0x1C0068AC4 (IppRemovePhysicalInterfaceRequest.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0068AF4 (IppProcessPhysicalInterfaceRequest.c)
 */

__int64 __fastcall IpGetAllTunnelPhysicalInterface(__int64 a1)
{
  LARGE_INTEGER *v1; // rax
  _QWORD *v3; // rsi
  _DWORD *v4; // r14
  LARGE_INTEGER v5; // rbp
  __int16 v6; // ax
  int PhysicalInterfaceRequest; // edi
  volatile signed __int32 *v8; // r15
  KIRQL v9; // r12
  __int64 v10; // rdx
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  char v14; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(LARGE_INTEGER **)a1;
  P = 0LL;
  v3 = *(_QWORD **)(a1 + 56);
  v4 = *(_DWORD **)(a1 + 16);
  v5 = v1[4];
  if ( !v3 )
    return (unsigned int)-1073741811;
  *v3 = 0LL;
  v3[1] = 0LL;
  v6 = *(_WORD *)v4;
  if ( *(_WORD *)(v5.QuadPart + 28) != *(_WORD *)v4 || v6 != 23 && v6 != 2 )
    return (unsigned int)-1073741811;
  if ( v4[68] != (unsigned int)PsGetCurrentProcessId() )
    return (unsigned int)-1073741811;
  if ( !*(_DWORD *)(a1 + 32) )
  {
    PhysicalInterfaceRequest = IppCreatePhysicalInterfaceRequest(a1, v5, (LARGE_INTEGER **)&P);
    if ( PhysicalInterfaceRequest >= 0 )
    {
      v8 = (volatile signed __int32 *)P;
      PhysicalInterfaceRequest = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IppProcessPhysicalInterfaceRequest)(
                                   a1,
                                   (LARGE_INTEGER)v5.QuadPart,
                                   P);
      if ( *(_DWORD *)v3 != 259 && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
        ExFreePoolWithTag(P, 0x676E7049u);
      if ( PhysicalInterfaceRequest || *(_DWORD *)v3 != 259 )
      {
        v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5.QuadPart + 20608));
        v11 = IppFindPhysicalInterfaceRequest(v5.QuadPart + 20496, v10, v4);
        P = v11;
        v12 = v11;
        if ( v11 )
        {
          IppRemovePhysicalInterfaceRequest(v11);
          KeAcquireSpinLockAtDpcLevel(v12);
          *((_DWORD *)v12 + 16) |= 4u;
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v5.QuadPart + 20624));
          RtlCleanupTimerWheelEntry(*(_QWORD *)(v5.QuadPart + 20616), v12 + 4, &v14);
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v5.QuadPart + 20624));
          KeReleaseSpinLockFromDpcLevel(v12);
          KeReleaseSpinLock((PKSPIN_LOCK)(v5.QuadPart + 20608), v9);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v12 + 2, 0xFFFFFFFF) == 1 )
            ExFreePoolWithTag(P, 0x676E7049u);
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v5.QuadPart + 20608), v9);
          return (unsigned int)-1073741275;
        }
      }
    }
    return (unsigned int)PhysicalInterfaceRequest;
  }
  return 3221225485LL;
}
