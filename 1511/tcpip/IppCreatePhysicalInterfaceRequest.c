/*
 * XREFs of IppCreatePhysicalInterfaceRequest @ 0x1C0066D74
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0068930 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x1C0066D3C (IppMillisecondsToTicks.c)
 *     IppStartPhysicalInterfaceRequestTimer @ 0x1C0066FB0 (IppStartPhysicalInterfaceRequestTimer.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C006706C (IppFindPhysicalInterfaceRequest.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall IppCreatePhysicalInterfaceRequest(__int64 a1, LARGE_INTEGER a2, LARGE_INTEGER **a3)
{
  _OWORD *v3; // rdi
  unsigned int v6; // ebp
  LARGE_INTEGER *PoolWithTag; // rax
  LARGE_INTEGER *v8; // rsi
  LARGE_INTEGER *v9; // rbx
  _OWORD *v10; // rax
  __int64 v11; // rdx
  LARGE_INTEGER *v12; // rcx
  __int128 v13; // xmm1
  KIRQL v14; // r12
  __int64 v15; // rdx
  LARGE_INTEGER *v16; // rax
  LARGE_INTEGER v17; // rcx
  unsigned __int64 v18; // rdi
  unsigned int v19; // eax

  v3 = *(_OWORD **)(a1 + 16);
  v6 = 0;
  *a3 = 0LL;
  PoolWithTag = (LARGE_INTEGER *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x178uLL, 0x676E7049u);
  v8 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x178uLL);
  v8[1].LowPart = 1;
  RtlInitializeTimerWheelEntry(0LL, &v8[4], 0LL, 0LL);
  v8[7] = a2;
  KeInitializeSpinLock((PKSPIN_LOCK)&v8->QuadPart);
  v9 = v8 + 2;
  v10 = v3;
  v11 = 2LL;
  v8[3].QuadPart = (LONGLONG)&v8[2];
  v8[2].QuadPart = (LONGLONG)&v8[2];
  v12 = v8 + 10;
  do
  {
    *(_OWORD *)&v12->LowPart = *v10;
    *(_OWORD *)&v12[2].LowPart = v10[1];
    *(_OWORD *)&v12[4].LowPart = v10[2];
    *(_OWORD *)&v12[6].LowPart = v10[3];
    *(_OWORD *)&v12[8].LowPart = v10[4];
    *(_OWORD *)&v12[10].LowPart = v10[5];
    *(_OWORD *)&v12[12].LowPart = v10[6];
    v12 += 16;
    v13 = v10[7];
    v10 += 8;
    *(_OWORD *)&v12[-2].LowPart = v13;
    --v11;
  }
  while ( v11 );
  *(_OWORD *)&v12->LowPart = *v10;
  v12[2] = (LARGE_INTEGER)v10[1];
  v8[45].LowPart = 259;
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2.QuadPart + 20608));
  if ( IppFindPhysicalInterfaceRequest(a2.QuadPart + 20496, v15, v3) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a2.QuadPart + 20608), v14);
    v6 = -1073741270;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v8[1], 0xFFFFFFFF) == 1 )
      ExFreePoolWithTag(v8, 0x676E7049u);
  }
  else
  {
    v16 = (LARGE_INTEGER *)(a2.QuadPart + 16 * ((v8[43].LowPart ^ v8[44].LowPart) % 7 + 1281LL));
    v17 = *v16;
    *v9 = *v16;
    v8[3].QuadPart = (LONGLONG)v16;
    if ( *(LARGE_INTEGER **)(v17.QuadPart + 8) != v16 )
      __fastfail(3u);
    *(_QWORD *)(v17.QuadPart + 8) = v9;
    v16->QuadPart = (LONGLONG)v9;
    v8[8].LowPart |= 8u;
    _InterlockedIncrement((volatile signed __int32 *)&v8[1]);
    v8[9] = KeQueryPerformanceCounter(0LL);
    v18 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v8->QuadPart);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2.QuadPart + 20624));
    v19 = IppMillisecondsToTicks(0xEA60u);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))IppStartPhysicalInterfaceRequestTimer)(
      (LARGE_INTEGER)a2.QuadPart,
      v8,
      v18 / 0x1F4,
      v19);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2.QuadPart + 20624));
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2.QuadPart + 20608));
    _InterlockedIncrement((volatile signed __int32 *)&v8[1]);
    *a3 = v8;
    KeReleaseSpinLock((PKSPIN_LOCK)&v8->QuadPart, v14);
  }
  return v6;
}
