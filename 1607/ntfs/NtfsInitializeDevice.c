/*
 * XREFs of NtfsInitializeDevice @ 0x1C013AF6C
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeReservedBuffer @ 0x1C0024684 (NtfsInitializeReservedBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsInitializeReservedHeader @ 0x1C004492C (NtfsInitializeReservedHeader.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAllocateFlushReserveStack @ 0x1C013B1C0 (NtfsAllocateFlushReserveStack.c)
 *     NtfsDetermineVirtualDisk @ 0x1C013B230 (NtfsDetermineVirtualDisk.c)
 *     NtfsDetermineUsbUasState @ 0x1C013B624 (NtfsDetermineUsbUasState.c)
 *     NtfsGetDiskProperties @ 0x1C013B66C (NtfsGetDiskProperties.c)
 *     NtfsInitializeRemovableDevice @ 0x1C013BCC4 (NtfsInitializeRemovableDevice.c)
 *     NtfsGetDiskGeometry @ 0x1C013BDB4 (NtfsGetDiskGeometry.c)
 *     NtfsInitializeVcb @ 0x1C013BEE4 (NtfsInitializeVcb.c)
 */

NTSTATUS __fastcall NtfsInitializeDevice(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, PDEVICE_OBJECT *a5)
{
  PDEVICE_OBJECT *v5; // r14
  int v6; // ebx
  NTSTATUS result; // eax
  unsigned int v12; // ecx
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int *v16; // r12
  PDEVICE_OBJECT v17; // rax
  int v18; // ecx
  int v19; // eax
  __int64 v20; // rdi
  __int64 v21; // rdx
  unsigned __int32 v22; // edi
  __int64 v23; // rcx
  __int128 v24; // rax
  unsigned int v25; // ecx
  __int16 v26; // ax
  __int64 v27; // r8
  __int64 CalloutStack; // rax
  PVOID PoolWithTag; // rax
  __int64 v30; // [rsp+40h] [rbp-38h] BYREF
  int v31; // [rsp+98h] [rbp+20h] BYREF

  v5 = a5;
  v6 = 0;
  *a4 = 0;
  v30 = 0LL;
  v31 = 0;
  result = IoCreateDevice(DriverObject, 0x24E0u, 0LL, 8u, 0, 0, v5);
  if ( result < 0 )
    return result;
  v12 = *(_DWORD *)(a3 + 152);
  if ( v12 > *((_DWORD *)*v5 + 38) )
    *((_DWORD *)*v5 + 38) = v12;
  *((_BYTE *)*v5 + 76) = *(_BYTE *)(a3 + 76) + 1;
  v13 = (__int64)*v5 + 336;
  NtfsSetIrpContextVcb(a1, v13);
  NtfsInitializeVcb(v15, v14, a3, a2);
  NtfsAcquireExclusiveVcb(a1, (struct _ERESOURCE *)v13, 1);
  *a4 = 1;
  v16 = (unsigned int *)(v13 + 356);
  v17 = *v5;
  *(_QWORD *)(a2 + 8) = *v5;
  *((_DWORD *)v17 + 12) |= 0x8000000u;
  if ( (unsigned __int8)NtfsGetDiskGeometry(a1, a3, v13 + 356, &v30)
    || (dword_1C0078E70 & 0x10) != 0 && (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL) & 0x600100) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v13 + 4), 0x2000000u);
  }
  v18 = 4096;
  if ( *(_DWORD *)(v13 + 360) < 0x1000u )
    v18 = *(_DWORD *)(v13 + 360);
  *(_DWORD *)(v13 + 368) = v18;
  NtfsInitializeRemovableDevice(a1, v13, a3);
  NtfsGetDiskProperties(a1, a3);
  NtfsDetermineUsbUasState(a1, v13, a3);
  NtfsDetermineVirtualDisk(a1, (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL) >> 8) & 1, &v31);
  v19 = 0;
  v20 = *(_QWORD *)(a1 + 64);
  v21 = 0x40000LL;
  if ( v31 )
  {
    if ( (v31 & 6) == 4 && (*(_DWORD *)(v20 + 4) & 0x2000000) == 0 && (dword_1C0078E70 & 0x40000) == 0 )
    {
      v22 = -1073741637;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_26;
      v27 = 3670513LL;
      goto LABEL_25;
    }
    _InterlockedIncrement(&dword_1C0079210);
    _InterlockedOr((volatile signed __int32 *)(v20 + 4), 0x40000u);
    CalloutStack = KeAllocateCalloutStack(0LL);
    *(_QWORD *)(v20 + 6680) = CalloutStack;
    if ( CalloutStack )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x98uLL, 0x3066744Eu);
      *(_QWORD *)(v20 + 5568) = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x98uLL);
        NtfsInitializeReservedHeader(*(_WORD **)(v20 + 5568), 152);
        v19 = NtfsInitializeReservedBuffer(*(_QWORD *)(v20 + 5568) + 128LL, 0x10000u);
        goto LABEL_9;
      }
      v22 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        v27 = 3670554LL;
        goto LABEL_25;
      }
    }
    else
    {
      *(_QWORD *)(v20 + 6680) = NtfsReserveStackTxfFlush;
      v22 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        v27 = 3670540LL;
LABEL_25:
        NtfsStatusTraceAndDebugInternal(0LL, v22, v27);
      }
    }
LABEL_26:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v22, 1181636LL);
    NtfsRaiseStatusInternal(a1, v22, 0, 0, 1181636LL);
  }
LABEL_9:
  v22 = v19;
  if ( v19 < 0 )
    goto LABEL_26;
  NtfsAllocateFlushReserveStack(a1, v21);
  v23 = *v16;
  v24 = v30;
  *(_DWORD *)(v13 + 348) = v23;
  *(_QWORD *)&v24 = v24 / v23;
  *(_QWORD *)(v13 + 424) = v24;
  *(_QWORD *)&v24 = v24 - 1;
  *(_QWORD *)(v13 + 416) = v24;
  if ( (__int64)v24 <= 16 || (unsigned int)v23 > 0x1000 )
  {
    v22 = -1073741489;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, 1181672LL);
  }
  v25 = *(_DWORD *)(v13 + 348);
  *(_DWORD *)(v13 + 480) = 0;
  *(_DWORD *)(v13 + 472) = v25 - 1;
  *(_DWORD *)(v13 + 476) = ~(v25 - 1);
  if ( v25 > 1 )
  {
    do
    {
      ++v6;
      v25 >>= 1;
    }
    while ( v25 > 1 );
    *(_DWORD *)(v13 + 480) = v6;
  }
  v26 = *(_WORD *)v16;
  *(_DWORD *)(v13 + 396) = 4096 >> *(_DWORD *)(*(_QWORD *)(a1 + 64) + 480LL);
  *((_WORD *)*v5 + 152) = v26;
  *((_DWORD *)*v5 + 12) |= 0x20000u;
  if ( (dword_1C0078E70 & 0x1000000) == 0 )
    *((_DWORD *)*v5 + 12) |= 0x40000u;
  *((_DWORD *)*v5 + 12) &= ~0x80u;
  return v22;
}
