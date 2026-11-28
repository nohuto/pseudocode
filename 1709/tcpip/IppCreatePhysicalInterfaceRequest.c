/*
 * XREFs of IppCreatePhysicalInterfaceRequest @ 0x1C00152AC
 * Callers:
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0014A90 (IpGetAllTunnelPhysicalInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C0184E88 (IppDereferencePhysicalInterfaceRequest.c)
 */

__int64 __fastcall IppCreatePhysicalInterfaceRequest(__int64 a1, KSPIN_LOCK *a2, LARGE_INTEGER **a3)
{
  _DWORD *v3; // r13
  unsigned int v5; // edi
  LARGE_INTEGER *PoolWithTag; // rax
  LARGE_INTEGER *v7; // rbx
  LARGE_INTEGER *v8; // r15
  _OWORD *v9; // rax
  __int64 v10; // rdx
  LARGE_INTEGER *v11; // rcx
  __int128 v12; // xmm1
  KSPIN_LOCK *v13; // r14
  KSPIN_LOCK *v14; // rbp
  __int64 v15; // rcx
  LONGLONG v16; // rax
  unsigned __int64 v17; // rbp
  unsigned int v18; // r15d
  int v19; // eax
  DWORD LowPart; // ecx
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]
  KSPIN_LOCK *v24; // [rsp+78h] [rbp+20h]

  v3 = *(_DWORD **)(a1 + 16);
  v5 = 0;
  *a3 = 0LL;
  PoolWithTag = (LARGE_INTEGER *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x178uLL, 0x676E7049u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x178uLL);
  v7[1].LowPart = 1;
  RtlInitializeTimerWheelEntry(0LL, &v7[4], 0LL, 0LL);
  v7[7].QuadPart = (LONGLONG)a2;
  KeInitializeSpinLock((PKSPIN_LOCK)&v7->QuadPart);
  v8 = v7 + 2;
  v9 = v3;
  v10 = 2LL;
  v7[3].QuadPart = (LONGLONG)&v7[2];
  v7[2].QuadPart = (LONGLONG)&v7[2];
  v11 = v7 + 10;
  do
  {
    *(_OWORD *)&v11->LowPart = *v9;
    *(_OWORD *)&v11[2].LowPart = v9[1];
    *(_OWORD *)&v11[4].LowPart = v9[2];
    *(_OWORD *)&v11[6].LowPart = v9[3];
    *(_OWORD *)&v11[8].LowPart = v9[4];
    *(_OWORD *)&v11[10].LowPart = v9[5];
    *(_OWORD *)&v11[12].LowPart = v9[6];
    v11 += 16;
    v12 = v9[7];
    v9 += 8;
    *(_OWORD *)&v11[-2].LowPart = v12;
    --v10;
  }
  while ( v10 );
  *(_OWORD *)&v11->LowPart = *v9;
  v11[2] = (LARGE_INTEGER)v9[1];
  v7[45].LowPart = 259;
  NewIrql = KeAcquireSpinLockRaiseToDpc(a2 + 2581);
  v24 = &a2[2 * ((v3[66] ^ v3[68]) % 7u) + 2567];
  v13 = (KSPIN_LOCK *)*v24;
  if ( (KSPIN_LOCK *)*v24 == v24 )
  {
LABEL_5:
    v14 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v14 = v13 - 2;
      if ( !memcmp(v3, v13 + 8, 0x118uLL) )
        break;
      v13 = (KSPIN_LOCK *)*v13;
      if ( v13 == v24 )
        goto LABEL_5;
    }
  }
  if ( v14 )
  {
    KeReleaseSpinLock(a2 + 2581, NewIrql);
    v5 = -1073741270;
    IppDereferencePhysicalInterfaceRequest(v7);
  }
  else
  {
    v15 = (__int64)&a2[2 * ((v7[43].LowPart ^ v7[44].LowPart) % 7) + 2567];
    v16 = *(_QWORD *)v15;
    if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) != v15 )
      __fastfail(3u);
    v7[3].QuadPart = v15;
    v8->QuadPart = v16;
    *(_QWORD *)(v16 + 8) = v8;
    *(_QWORD *)v15 = v8;
    v7[8].LowPart |= 8u;
    v7[9] = KeQueryPerformanceCounter(0LL);
    v17 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v7->QuadPart);
    KeAcquireSpinLockAtDpcLevel(a2 + 2583);
    v18 = v17 + 120;
    if ( (_DWORD)v17 == -120 )
      v18 = 1;
    v19 = v18;
    if ( !v18 )
      v19 = 1;
    LowPart = v7[6].LowPart;
    v7[6].HighPart = v19;
    if ( !LowPart || (int)(v19 - LowPart) < 0 )
    {
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(a2[2582]) )
        RtlResumeTimerWheel(a2[2582], (unsigned int)v17);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(a2[2582], &v7[4]) )
        IppTimerUpdateNextExpirationTick((unsigned int)v17, v18);
    }
    KeReleaseSpinLockFromDpcLevel(a2 + 2583);
    KeReleaseSpinLockFromDpcLevel(a2 + 2581);
    _InterlockedIncrement((volatile signed __int32 *)&v7[1]);
    *a3 = v7;
    KeReleaseSpinLock((PKSPIN_LOCK)&v7->QuadPart, NewIrql);
  }
  return v5;
}
