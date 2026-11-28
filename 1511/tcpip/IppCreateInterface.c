/*
 * XREFs of IppCreateInterface @ 0x1C00853EC
 * Callers:
 *     IpFlcAddInterface @ 0x1C008A4C0 (IpFlcAddInterface.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppMillisecondsToTicks @ 0x1C0066D3C (IppMillisecondsToTicks.c)
 *     ConvertInterfaceLuidToGuid @ 0x1C0085278 (ConvertInterfaceLuidToGuid.c)
 *     IppRandomizeIdentifier @ 0x1C00852E8 (IppRandomizeIdentifier.c)
 *     IppInitializeNeighborSet @ 0x1C0085398 (IppInitializeNeighborSet.c)
 *     TtCreateTable @ 0x1C0085CD0 (TtCreateTable.c)
 *     TcpipEvaluateNlFilter @ 0x1C0085DD8 (TcpipEvaluateNlFilter.c)
 *     IppNeighborReachableTicks @ 0x1C0085E40 (IppNeighborReachableTicks.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C008692C (IppIsRouterDiscoveryEnabled.c)
 *     IppCleanupIpsServiceChain @ 0x1C00A1848 (IppCleanupIpsServiceChain.c)
 *     IppInitializeIpsServiceChain @ 0x1C00A18C0 (IppInitializeIpsServiceChain.c)
 *     TtDestroyTable @ 0x1C00A9F80 (TtDestroyTable.c)
 *     IppUninitializeProxyNeighborSet @ 0x1C00A9FA0 (IppUninitializeProxyNeighborSet.c)
 *     IppScheduleWolWorkItem @ 0x1C00AB608 (IppScheduleWolWorkItem.c)
 *     IppSetAoAcWolStateHelper @ 0x1C00ACDF0 (IppSetAoAcWolStateHelper.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_Ds @ 0x1C0150578 (WPP_SF_Ds.c)
 *     WPP_SF_DsD @ 0x1C01505FC (WPP_SF_DsD.c)
 */

_QWORD *IppCreateInterface(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  __int64 v5; // rbp
  __int64 v7; // r12
  int v8; // eax
  __int64 v9; // r15
  unsigned __int16 v10; // r13
  unsigned __int64 v11; // rsi
  SIZE_T v12; // rbx
  _QWORD *PoolWithTag; // rax
  _QWORD *v14; // rdi
  PDEVICE_OBJECT v15; // r9
  _QWORD *v16; // rbx
  PIO_WORKITEM WorkItem; // rax
  PVOID *v18; // rbx
  __int64 Table; // rax
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rax
  PIO_WORKITEM v27; // rax
  __int64 v28; // rax
  char v29; // al
  char IsRouterDiscoveryEnabled; // al
  char v31; // r8
  unsigned __int8 v32; // r9
  bool v33; // dl
  char v34; // dl
  unsigned __int8 v35; // dl
  char v36; // dl
  char v37; // r8
  char v38; // dl
  char v39; // dl
  char v40; // dl
  __int64 v41; // rcx
  unsigned int v42; // ecx
  int v43; // r9d
  char v44; // cl
  char v45; // dl
  int v46; // ecx
  int v47; // edx
  int v48; // eax
  char v49; // al
  char v50; // cl
  __int64 v51; // r8
  __int64 v52; // r9
  _DWORD *v53; // rbp
  __int64 v54; // rdx
  int v55; // ecx
  int v56; // ecx
  int v57; // eax
  ULONG MaximumProcessorCount; // eax
  __int64 v59; // rcx
  __int64 v60; // r8
  _QWORD *v61; // rdx
  _QWORD *i; // rbx
  _QWORD *v63; // rax
  _QWORD *v64; // rdx
  unsigned int *j; // rbx
  unsigned int *v66; // rax
  unsigned int **v67; // rcx
  int v68; // r8d
  char v70; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  int v72; // [rsp+B0h] [rbp+8h]
  __int64 v76; // [rsp+D8h] [rbp+30h] BYREF
  va_list va; // [rsp+D8h] [rbp+30h]
  va_list va1; // [rsp+E0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v76 = va_arg(va1, _QWORD);
  v5 = v76;
  v7 = a2;
  v8 = IppMillisecondsToTicks(*(_DWORD *)(v76 + 36));
  v9 = *((_QWORD *)a1 + 15);
  v10 = v8;
  v72 = v8;
  LOBYTE(v76) = 0;
  v11 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v12 = 8 * KeQueryMaximumProcessorCountEx(0xFFFFu) + 984;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x66695049u);
  v14 = PoolWithTag;
  if ( !PoolWithTag )
    return 0LL;
  memset(PoolWithTag, 0, (unsigned int)v12);
  v15 = IppDeviceObject;
  v14[108] = v14 + 123;
  v16 = v14 + 30;
  *((_DWORD *)v14 + 24) = 1718186057;
  if ( (int)NetioInitializeWorkQueue(v14 + 30, IppInterfaceDelayedWorker, 0LL, v15) < 0 )
  {
LABEL_72:
    ExFreePoolWithTag(v14, 0);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        11,
        (unsigned int)&WPP_0f17439ad1a7252eb5cb91f4ec314a75_Traceguids,
        *(_DWORD *)(v7 + 8),
        *(_QWORD *)(v9 + 8));
    }
    return 0LL;
  }
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  v14[17] = WorkItem;
  if ( !WorkItem )
  {
LABEL_71:
    NetioShutdownWorkQueue(v16);
    goto LABEL_72;
  }
  v14[45] = v14 + 44;
  v14[44] = v14 + 44;
  if ( (int)IppInitializeNeighborSet((__int64)(v14 + 38), (__int64)(a1 + 144), v11, v10) < 0 )
  {
LABEL_70:
    IoFreeWorkItem((PIO_WORKITEM)v14[17]);
    goto LABEL_71;
  }
  v14[72] = v14 + 71;
  v18 = (PVOID *)(v14 + 77);
  v14[71] = v14 + 71;
  *((_DWORD *)v14 + 146) = 0;
  v14[75] = v14 + 74;
  v14[74] = v14 + 74;
  *((_DWORD *)v14 + 152) = 0;
  v14[78] = v14 + 77;
  v14[77] = v14 + 77;
  *((_DWORD *)v14 + 158) = 0;
  v14[81] = v14 + 80;
  v14[80] = v14 + 80;
  *((_DWORD *)v14 + 164) = 0;
  v14[84] = v14 + 83;
  v14[83] = v14 + 83;
  *((_DWORD *)v14 + 170) = 0;
  Table = TtCreateTable((unsigned int)v11, (unsigned __int16)v72, 0LL);
  v14[87] = Table;
  if ( !Table )
  {
LABEL_61:
    if ( !v14[84] )
      ExFreePoolWithTag((PVOID)v14[83], 0);
    if ( !v14[81] )
      ExFreePoolWithTag((PVOID)v14[80], 0);
    if ( !v18[1] )
      ExFreePoolWithTag(*v18, 0);
    if ( !v14[75] )
      ExFreePoolWithTag((PVOID)v14[74], 0);
    TtDestroyTable(v14[40]);
    v14[40] = 0LL;
    IppUninitializeProxyNeighborSet(v14 + 71);
    v7 = a2;
    v16 = v14 + 30;
    goto LABEL_70;
  }
  v20 = TtCreateTable((unsigned int)v11, 2LL, 0LL);
  v14[88] = v20;
  if ( !v20 )
  {
LABEL_60:
    TtDestroyTable(v14[87]);
    goto LABEL_61;
  }
  LOBYTE(v21) = 1;
  v22 = TtCreateTable((unsigned int)v11, 2LL, v21);
  v14[89] = v22;
  if ( !v22 )
  {
LABEL_59:
    TtDestroyTable(v14[88]);
    goto LABEL_60;
  }
  LOBYTE(v23) = 1;
  v24 = TtCreateTable((unsigned int)v11, 32LL, v23);
  v14[90] = v24;
  if ( !v24 )
  {
LABEL_58:
    TtDestroyTable(v14[89]);
    goto LABEL_59;
  }
  LOBYTE(v25) = 1;
  v26 = TtCreateTable((unsigned int)v11, 32LL, v25);
  v14[91] = v26;
  if ( !v26 )
  {
LABEL_57:
    TtDestroyTable(v14[90]);
    goto LABEL_58;
  }
  v27 = IoAllocateWorkItem(IppDeviceObject);
  v14[92] = v27;
  if ( !v27 )
  {
LABEL_56:
    TtDestroyTable(v14[91]);
    goto LABEL_57;
  }
  KeInitializeSpinLock(v14 + 47);
  *((_DWORD *)v14 + 96) = 0;
  KeInitializeSpinLock(v14 + 36);
  *((_DWORD *)v14 + 74) = 0;
  KeInitializeMutex((PRKMUTEX)(v14 + 23), 0);
  *v14 = a1;
  _InterlockedIncrement((volatile signed __int32 *)a1 + 4);
  v14[2] = *(_QWORD *)a2;
  *((_DWORD *)v14 + 2) = *(_DWORD *)(a2 + 8);
  v14[13] = a4;
  v14[14] = a5;
  v14[5] = a3;
  *((_WORD *)v14 + 61) = (*(unsigned __int8 *)(a3 + 8) + 7) & 0xFFF8;
  ConvertInterfaceLuidToGuid((const NET_LUID *)v14 + 2, (GUID *)((char *)v14 + 52));
  v28 = v14[5];
  *((_DWORD *)v14 + 36) = 2;
  v14[65] = *(_QWORD *)(v28 + 72);
  if ( *(_BYTE *)(v9 + 17484) )
    IppRandomizeIdentifier((__int64)v14);
  *((_DWORD *)v14 + 132) = *(_DWORD *)(v5 + 48);
  *((_DWORD *)v14 + 133) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 52));
  *((_DWORD *)v14 + 102) = *(_DWORD *)(v5 + 20);
  v29 = *((_BYTE *)v14 + 393) ^ (*((_BYTE *)v14 + 393) ^ (16 * *(_BYTE *)(v5 + 9))) & 0x10;
  *((_BYTE *)v14 + 393) = v29;
  *((_BYTE *)v14 + 393) = v29 ^ (v29 ^ (*(_BYTE *)(v5 + 8) << 6)) & 0x40;
  IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v14);
  v32 = v31 ^ (v31 ^ (8 * IsRouterDiscoveryEnabled)) & 8;
  *((_BYTE *)v14 + 393) = v32;
  v33 = (v32 & 8) != 0 && *(_BYTE *)v5;
  v34 = *((_BYTE *)v14 + 392) ^ (*((_BYTE *)v14 + 392) ^ (2 * v33)) & 2;
  *((_BYTE *)v14 + 392) = v34;
  v35 = (v34 ^ (8 * *(_BYTE *)(v5 + 12))) & 8 ^ v34;
  *((_BYTE *)v14 + 392) = v35;
  if ( ((v32 >> 3) & (unsigned __int8)~(v35 >> 1) & 1) == 0 )
  {
    v70 = (v32 ^ *(_BYTE *)(v5 + 10)) & 1 ^ v32;
    *((_BYTE *)v14 + 393) = v70;
    *((_BYTE *)v14 + 393) = v70 ^ (v70 ^ (2 * *(_BYTE *)(v5 + 11))) & 2;
  }
  v36 = (v35 ^ (16 * *(_BYTE *)(v5 + 1))) & 0x10 ^ v35;
  *((_BYTE *)v14 + 392) = v36;
  *((_BYTE *)v14 + 396) ^= (*((_BYTE *)v14 + 396) ^ (*(_BYTE *)(v5 + 229) << 6)) & 0x40;
  *((_BYTE *)v14 + 394) ^= (*((_BYTE *)v14 + 394) ^ (8 * *(_BYTE *)(v5 + 2))) & 8;
  v37 = *((_BYTE *)v14 + 394) & 0xFC;
  v38 = (v36 ^ (32 * *(_BYTE *)(v5 + 3))) & 0x20 ^ v36;
  *((_BYTE *)v14 + 392) = v38;
  v39 = (v38 ^ (*(_BYTE *)(v5 + 4) << 6)) & 0x40 ^ v38;
  *((_BYTE *)v14 + 392) = v39;
  *((_BYTE *)v14 + 392) = v39 & 0x7F | (*(_BYTE *)(v5 + 5) << 7);
  v40 = *((_BYTE *)v14 + 393) & 0x7F | (*(_BYTE *)(v5 + 7) << 7);
  *((_BYTE *)v14 + 393) = v40;
  *((_BYTE *)v14 + 394) = v37 | (2 * (*(_DWORD *)(v5 + 24) & 1)) | (*(int *)(v5 + 24) >> 1) & 1;
  *((_DWORD *)v14 + 100) = *(_DWORD *)(v5 + 28);
  *((_BYTE *)v14 + 393) = v40 ^ (v40 ^ (32 * *(_BYTE *)(v5 + 6))) & 0x20;
  v41 = *(unsigned int *)(v5 + 32);
  *((_DWORD *)v14 + 108) = v41;
  *((_DWORD *)v14 + 109) = IppNeighborReachableTicks(v41);
  v42 = *(_DWORD *)(v5 + 40);
  if ( v42 == -1 )
    *((_DWORD *)v14 + 111) = -1;
  else
    *((_DWORD *)v14 + 111) = IppMillisecondsToTicks(v42);
  *((_DWORD *)v14 + 92) = *(_DWORD *)(v5 + 120);
  *((_DWORD *)v14 + 93) = *(_DWORD *)(v5 + 120);
  *((_DWORD *)v14 + 110) = v72;
  *((_DWORD *)v14 + 121) = *(_DWORD *)(v5 + 44);
  *((_DWORD *)v14 + 123) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 216));
  *((_BYTE *)v14 + 395) ^= (*((_BYTE *)v14 + 395) ^ (32 * *(_BYTE *)(v5 + 184))) & 0x60;
  v44 = *((_BYTE *)v14 + 395) ^ (*((_BYTE *)v14 + 395) ^ (2 * *(_BYTE *)(v5 + 160))) & 2;
  *((_BYTE *)v14 + 395) = v44;
  v45 = v44 ^ (v44 ^ *(_BYTE *)(v5 + 152)) & 1;
  *((_BYTE *)v14 + 395) = v45;
  *((_BYTE *)v14 + 395) = v45 & 0xEF | (16 * (*(_BYTE *)(v5 + 165) & 1 | 6));
  *((_BYTE *)v14 + 396) ^= (*((_BYTE *)v14 + 396) ^ (4 * *(_BYTE *)(v5 + 221))) & 4;
  *((_BYTE *)v14 + 396) ^= (*((_BYTE *)v14 + 396) ^ (32 * *(_BYTE *)(v5 + 228))) & 0x20;
  v46 = *(_DWORD *)(v5 + 156);
  *((_WORD *)v14 + 225) = 8256;
  v47 = 2 * v46;
  if ( (unsigned int)(2 * v46) >> 1 != v46 )
    v47 = v43;
  *((_DWORD *)v14 + 191) = v47;
  v14[58] = v14 + 57;
  v14[57] = v14 + 57;
  *((_DWORD *)v14 + 125) = 0;
  *((_DWORD *)v14 + 186) = 3;
  v48 = *((_DWORD *)v14 + 186);
  *((_DWORD *)v14 + 124) = v11;
  if ( *(int *)(v9 + 17464) < 3 )
    v48 = *(_DWORD *)(v9 + 17464);
  *((_DWORD *)v14 + 186) = v48;
  *(_QWORD *)((char *)v14 + 748) = 0LL;
  *((_DWORD *)v14 + 190) = 2;
  *((_BYTE *)v14 + 412) ^= (*((_BYTE *)v14 + 412) ^ (8 * (*(_BYTE *)(v5 + 162) != 0))) & 8;
  v49 = *((_BYTE *)v14 + 412);
  v50 = (v49 ^ (2 * (*(_BYTE *)(v5 + 163) != 0))) & 2;
  *((_DWORD *)v14 + 101) = -1;
  *((_BYTE *)v14 + 412) = v49 ^ v50;
  LODWORD(v51) = 0;
  v52 = 0xFFFFFFFLL;
  *((_DWORD *)v14 + 244) = *(_DWORD *)(v5 + 224);
  v53 = (_DWORD *)(v5 + 64);
  v14[110] = v14 + 109;
  v14[109] = v14 + 109;
  do
  {
    v54 = (unsigned int)v51;
    v55 = ((_DWORD)v51 + 2) << 28;
    v51 = (unsigned int)(v51 + 1);
    v56 = *((_DWORD *)v14 + v54 + 192) & 0xFFFFFFF | v55;
    *((_DWORD *)v14 + v54 + 192) = v56;
    v57 = *v53++ ^ v56;
    *((_DWORD *)v14 + v54 + 192) = v56 ^ v57 & 0xFFFFFFF;
  }
  while ( (int)v51 + 2 < 14 );
  if ( *(_DWORD *)(a3 + 20) != 24 )
  {
    *((_DWORD *)v14 + 243) = *(_DWORD *)(a3 + 4);
    if ( (int)IppInitializeIpsServiceChain(v14, a3 + 272, v51, 0xFFFFFFFLL) < 0 )
    {
LABEL_55:
      IoFreeWorkItem((PIO_WORKITEM)v14[92]);
      v18 = (PVOID *)(v14 + 77);
      goto LABEL_56;
    }
  }
  *((_BYTE *)v14 + 396) ^= (*((_BYTE *)v14 + 396) ^ (2 * TcpipEvaluateNlFilter(*a1, v54, v51, v52))) & 2;
  if ( (*(_DWORD *)(a3 + 40) & 0x1000) != 0 )
    IppSetAoAcWolStateHelper(v14, (__int64 *)va);
  RtlAcquireWriteLock(v9 + 17936, &LockHandle);
  if ( (int)NetioAllocateOpaquePerProcessorContext(
              v14[108],
              64LL,
              1718177865LL,
              (unsigned int)dword_1C01BEEC0,
              0LL,
              0LL,
              0LL) < 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppCleanupIpsServiceChain(v14);
    goto LABEL_55;
  }
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 1 )
  {
    v59 = 1LL;
    v60 = MaximumProcessorCount - 1;
    do
    {
      v61 = (_QWORD *)v14[108];
      if ( !v61[v59] )
        v61[v59] = *v61;
      ++v59;
      --v60;
    }
    while ( v60 );
  }
  for ( i = *(_QWORD **)(v9 + 17952); i != (_QWORD *)(v9 + 17952) && memcmp(i - 17, v14 + 2, 8uLL) <= 0; i = (_QWORD *)*i )
    ;
  ++*(_DWORD *)(v9 + 17968);
  v63 = v14 + 19;
  v64 = (_QWORD *)i[1];
  v14[19] = i;
  v14[20] = v64;
  if ( (_QWORD *)*v64 != i )
    __fastfail(3u);
  *v64 = v63;
  i[1] = v63;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RtlAcquireWriteLock((__int64)(a1 + 32), &LockHandle);
  for ( j = (unsigned int *)*((_QWORD *)a1 + 18);
        j != a1 + 36 && memcmp(j - 38, v14 + 2, 8uLL) <= 0;
        j = *(unsigned int **)j )
  {
    ;
  }
  ++a1[40];
  v66 = (unsigned int *)(v14 + 21);
  v67 = (unsigned int **)*((_QWORD *)j + 1);
  v14[21] = j;
  v14[22] = v67;
  if ( *v67 != j )
    __fastfail(3u);
  *v67 = v66;
  *((_QWORD *)j + 1) = v66;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10,
      v68,
      *(_DWORD *)(a2 + 8),
      *(_QWORD *)(v9 + 8),
      *(_DWORD *)(a2 + 8));
  }
  if ( (_BYTE)v76 )
    IppScheduleWolWorkItem(v14, 0LL);
  return v14;
}
