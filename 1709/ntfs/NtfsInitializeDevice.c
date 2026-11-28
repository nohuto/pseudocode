/*
 * XREFs of NtfsInitializeDevice @ 0x1C01348AC
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeReservedBuffer @ 0x1C002A680 (NtfsInitializeReservedBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsInitializeReservedHeader @ 0x1C004AD94 (NtfsInitializeReservedHeader.c)
 *     NtfsInitializeVcb @ 0x1C0134024 (NtfsInitializeVcb.c)
 *     NtfsInitializePerVolumeTelemetry @ 0x1C0134B24 (NtfsInitializePerVolumeTelemetry.c)
 *     NtfsAllocateFlushReserveStack @ 0x1C0134CE0 (NtfsAllocateFlushReserveStack.c)
 *     NtfsDetermineVirtualDisk @ 0x1C0134D54 (NtfsDetermineVirtualDisk.c)
 *     NtfsDetermineUsbUasState @ 0x1C013514C (NtfsDetermineUsbUasState.c)
 *     NtfsGetDiskGeometry @ 0x1C0135578 (NtfsGetDiskGeometry.c)
 *     NtfsInitializeRemovableDevice @ 0x1C01356B0 (NtfsInitializeRemovableDevice.c)
 *     NtfsGetDiskProperties @ 0x1C013589C (NtfsGetDiskProperties.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 */

NTSTATUS __fastcall NtfsInitializeDevice(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, PDEVICE_OBJECT *a5)
{
  PDEVICE_OBJECT *v5; // r14
  int v6; // ebx
  NTSTATUS result; // eax
  unsigned int v12; // ecx
  __int64 v13; // rsi
  _DWORD *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int *v17; // r12
  PDEVICE_OBJECT v18; // rax
  int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rdi
  __int64 v24; // rdx
  unsigned int v25; // edi
  __int64 v26; // rcx
  __int128 v27; // rax
  __int64 v28; // rdx
  __int128 v29; // rtt
  unsigned int v30; // ecx
  __int16 v31; // ax
  __int64 v32; // r8
  __int64 CalloutStack; // rax
  PVOID PoolWithTag; // rax
  unsigned __int32 v35; // edx
  __int64 v36; // [rsp+40h] [rbp-38h] BYREF
  int v37; // [rsp+98h] [rbp+20h] BYREF

  v5 = a5;
  v6 = 0;
  *a4 = 0;
  v36 = 0LL;
  v37 = 0;
  result = IoCreateDevice(DriverObject, 0x24B0u, 0LL, 8u, 0, 0, v5);
  if ( result < 0 )
    return result;
  v12 = *(_DWORD *)(a3 + 152);
  if ( v12 > *((_DWORD *)*v5 + 38) )
    *((_DWORD *)*v5 + 38) = v12;
  *((_BYTE *)*v5 + 76) = *(_BYTE *)(a3 + 76) + 1;
  v13 = (__int64)*v5 + 336;
  NtfsSetIrpContextVcb(a1, v13);
  NtfsInitializeVcb(v15, v14, (void *)a3, a2);
  LOBYTE(v16) = 1;
  NtfsAcquireExclusiveVcb(a1, v13, v16);
  *a4 = 1;
  v17 = (unsigned int *)(v13 + 356);
  v18 = *v5;
  *(_QWORD *)(a2 + 8) = *v5;
  *((_DWORD *)v18 + 12) |= 0x8000000u;
  if ( (unsigned __int8)NtfsGetDiskGeometry(a1, a3, v13 + 356, &v36)
    || (dword_1C00841F0 & 0x10) != 0 && (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL) & 0x600100) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v13 + 4), 0x2000000u);
  }
  v19 = 4096;
  if ( *(_DWORD *)(v13 + 360) < 0x1000u )
    v19 = *(_DWORD *)(v13 + 360);
  *(_DWORD *)(v13 + 368) = v19;
  NtfsInitializeRemovableDevice(a1, v13, a3);
  NtfsGetDiskProperties(a1, a3);
  NtfsDetermineUsbUasState(a1, v13, a3);
  v20 = *(_QWORD *)(a2 + 16);
  v21 = *(_DWORD *)(v20 + 48) >> 8;
  LOBYTE(v21) = BYTE1(*(_DWORD *)(v20 + 48)) & 1;
  NtfsDetermineVirtualDisk(a1, v21, &v37);
  v22 = 0;
  v23 = *(_QWORD *)(a1 + 64);
  v24 = 0x40000LL;
  if ( v37 )
  {
    if ( (v37 & 6) == 4 && (*(_DWORD *)(v23 + 4) & 0x2000000) == 0 && (dword_1C00841F0 & 0x40000) == 0 )
    {
      v25 = -1073741637;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_27;
      v32 = 3670513LL;
      goto LABEL_26;
    }
    _InterlockedIncrement(&dword_1C00845A0);
    _InterlockedOr((volatile signed __int32 *)(v23 + 4), 0x40000u);
    CalloutStack = KeAllocateCalloutStack(0LL);
    *(_QWORD *)(v23 + 6664) = CalloutStack;
    if ( CalloutStack )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x98uLL, 0x3066744Eu);
      *(_QWORD *)(v23 + 5552) = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x98uLL);
        NtfsInitializeReservedHeader(*(_WORD **)(v23 + 5552), 152);
        v35 = *(_DWORD *)(v23 + 348);
        if ( v35 < 0x10000 )
          v35 = 0x10000;
        v22 = NtfsInitializeReservedBuffer(*(_QWORD *)(v23 + 5552) + 128LL, v35);
        goto LABEL_9;
      }
      v25 = -1073741670;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v32 = 3670554LL;
        goto LABEL_26;
      }
    }
    else
    {
      *(_QWORD *)(v23 + 6664) = NtfsReserveStackTxfFlush;
      v25 = -1073741670;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v32 = 3670540LL;
LABEL_26:
        NtfsStatusTraceAndDebugInternal(0LL, v25, v32);
      }
    }
LABEL_27:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v25, 1181680LL);
    NtfsRaiseStatusInternal(a1, v25, 0, 0, 1181680LL);
  }
LABEL_9:
  v25 = v22;
  if ( v22 < 0 )
    goto LABEL_27;
  NtfsAllocateFlushReserveStack(a1, v24);
  v26 = *v17;
  v27 = v36;
  *(_DWORD *)(v13 + 348) = v26;
  v29 = v27;
  *(_QWORD *)&v27 = v27 / v26;
  v28 = v29 % v26;
  *(_QWORD *)(v13 + 424) = v27;
  *(_QWORD *)&v27 = v27 - 1;
  *(_QWORD *)(v13 + 416) = v27;
  if ( (__int64)v27 <= 16 || (unsigned int)v26 > 0x1000 )
  {
    v25 = -1073741489;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225807LL, 1181716LL);
  }
  v30 = *(_DWORD *)(v13 + 348);
  *(_DWORD *)(v13 + 480) = 0;
  *(_DWORD *)(v13 + 472) = v30 - 1;
  *(_DWORD *)(v13 + 476) = ~(v30 - 1);
  if ( v30 > 1 )
  {
    do
    {
      ++v6;
      v30 >>= 1;
    }
    while ( v30 > 1 );
    *(_DWORD *)(v13 + 480) = v6;
  }
  v31 = *(_WORD *)v17;
  *(_DWORD *)(v13 + 396) = 4096 >> *(_DWORD *)(*(_QWORD *)(a1 + 64) + 480LL);
  *((_WORD *)*v5 + 152) = v31;
  *((_DWORD *)*v5 + 12) |= 0x20000u;
  if ( (dword_1C00841F0 & 0x1000000) == 0 )
    *((_DWORD *)*v5 + 12) |= 0x40000u;
  *((_DWORD *)*v5 + 12) &= ~0x80u;
  NtfsInitializePerVolumeTelemetry(v13, v28);
  return v25;
}
