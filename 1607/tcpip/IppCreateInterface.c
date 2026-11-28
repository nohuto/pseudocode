/*
 * XREFs of IppCreateInterface @ 0x1C00A0B38
 * Callers:
 *     IpFlcAddInterface @ 0x1C00A02F0 (IpFlcAddInterface.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppMillisecondsToTicks @ 0x1C0020380 (IppMillisecondsToTicks.c)
 *     TtDestroyTable @ 0x1C0094068 (TtDestroyTable.c)
 *     IppUninitializeProxyNeighborSet @ 0x1C00940D4 (IppUninitializeProxyNeighborSet.c)
 *     IppScheduleWolWorkItem @ 0x1C009666C (IppScheduleWolWorkItem.c)
 *     IppInitializeIpsServiceChain @ 0x1C009EFFC (IppInitializeIpsServiceChain.c)
 *     IppInitializeNeighborSet @ 0x1C00A0AD4 (IppInitializeNeighborSet.c)
 *     TtCreateTable @ 0x1C00A1444 (TtCreateTable.c)
 *     TcpipEvaluateNlFilter @ 0x1C00A1718 (TcpipEvaluateNlFilter.c)
 *     IppNeighborReachableTicks @ 0x1C00A1A84 (IppNeighborReachableTicks.c)
 *     IppRandomizeIdentifier @ 0x1C00A1AC8 (IppRandomizeIdentifier.c)
 *     ConvertInterfaceLuidToGuid @ 0x1C00A1B78 (ConvertInterfaceLuidToGuid.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C00A7528 (IppIsRouterDiscoveryEnabled.c)
 *     IppSetAoAcWolStateHelper @ 0x1C00AAAFC (IppSetAoAcWolStateHelper.c)
 *     IppCleanupIpsServiceChain @ 0x1C00B27E8 (IppCleanupIpsServiceChain.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_Ds @ 0x1C015A474 (WPP_SF_Ds.c)
 *     WPP_SF_DsD @ 0x1C015A4F8 (WPP_SF_DsD.c)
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
  char v31; // r10
  char v32; // r8
  unsigned __int8 v33; // r9
  bool v34; // dl
  char v35; // dl
  unsigned __int8 v36; // dl
  char v37; // dl
  char v38; // r8
  char v39; // dl
  char v40; // dl
  char v41; // dl
  __int64 v42; // rcx
  unsigned int v43; // ecx
  int v44; // r9d
  int v45; // r10d
  char v46; // cl
  char v47; // dl
  int v48; // ecx
  int v49; // edx
  int v50; // eax
  char v51; // al
  char v52; // cl
  int v53; // r8d
  int *v54; // rbp
  __int64 v55; // rdx
  int v56; // eax
  int v57; // ecx
  int v58; // eax
  ULONG MaximumProcessorCount; // eax
  __int64 v60; // rcx
  __int64 v61; // r8
  _QWORD *v62; // rdx
  _QWORD *i; // rbx
  _QWORD *v64; // rax
  _QWORD *v65; // rdx
  unsigned int *j; // rbx
  unsigned int **v67; // rax
  unsigned int **v68; // rcx
  int v69; // r8d
  char v71; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  int v73; // [rsp+B0h] [rbp+8h]
  __int64 v77; // [rsp+D8h] [rbp+30h] BYREF
  va_list va; // [rsp+D8h] [rbp+30h]
  va_list va1; // [rsp+E0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v77 = va_arg(va1, _QWORD);
  v5 = v77;
  v7 = a2;
  v8 = IppMillisecondsToTicks(*(_DWORD *)(v77 + 36));
  v9 = *((_QWORD *)a1 + 5);
  v10 = v8;
  v73 = v8;
  LOBYTE(v77) = 0;
  v11 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v12 = 8 * KeQueryMaximumProcessorCountEx(0xFFFFu) + 992;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x66695049u);
  v14 = PoolWithTag;
  if ( !PoolWithTag )
    return 0LL;
  memset(PoolWithTag, 0, (unsigned int)v12);
  v15 = IppDeviceObject;
  v14[109] = v14 + 124;
  v16 = v14 + 30;
  *((_DWORD *)v14 + 24) = 1718186057;
  if ( (int)NetioInitializeWorkQueue(v14 + 30, IppInterfaceDelayedWorker, 0LL, v15) < 0 )
  {
LABEL_71:
    ExFreePoolWithTag(v14, 0);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        11,
        (unsigned int)&WPP_4e926fd8e78a3c8bae89ab9a3f5ffb1e_Traceguids,
        *(_DWORD *)(v7 + 8),
        *(_QWORD *)(v9 + 8));
    }
    return 0LL;
  }
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  v14[17] = WorkItem;
  if ( !WorkItem )
  {
LABEL_70:
    NetioShutdownWorkQueue(v16);
    goto LABEL_71;
  }
  v14[46] = v14 + 45;
  v14[45] = v14 + 45;
  if ( (int)IppInitializeNeighborSet((__int64)(v14 + 38), (__int64)(a1 + 144), *(_DWORD *)(v9 + 17564), v11, v10) < 0 )
  {
LABEL_69:
    IoFreeWorkItem((PIO_WORKITEM)v14[17]);
    goto LABEL_70;
  }
  v14[73] = v14 + 72;
  v18 = (PVOID *)(v14 + 78);
  v14[72] = v14 + 72;
  *((_DWORD *)v14 + 148) = 0;
  v14[76] = v14 + 75;
  v14[75] = v14 + 75;
  *((_DWORD *)v14 + 154) = 0;
  v14[79] = v14 + 78;
  v14[78] = v14 + 78;
  *((_DWORD *)v14 + 160) = 0;
  v14[82] = v14 + 81;
  v14[81] = v14 + 81;
  *((_DWORD *)v14 + 166) = 0;
  v14[85] = v14 + 84;
  v14[84] = v14 + 84;
  *((_DWORD *)v14 + 172) = 0;
  Table = TtCreateTable((unsigned int)v11, (unsigned __int16)v73, 0LL);
  v14[88] = Table;
  if ( !Table )
  {
LABEL_60:
    if ( !v14[85] )
      ExFreePoolWithTag((PVOID)v14[84], 0);
    if ( !v14[82] )
      ExFreePoolWithTag((PVOID)v14[81], 0);
    if ( !v18[1] )
      ExFreePoolWithTag(*v18, 0);
    if ( !v14[76] )
      ExFreePoolWithTag((PVOID)v14[75], 0);
    TtDestroyTable((void *)v14[41]);
    v14[41] = 0LL;
    IppUninitializeProxyNeighborSet((_QWORD **)v14 + 72);
    v7 = a2;
    v16 = v14 + 30;
    goto LABEL_69;
  }
  v20 = TtCreateTable((unsigned int)v11, 2LL, 0LL);
  v14[89] = v20;
  if ( !v20 )
  {
LABEL_59:
    TtDestroyTable((void *)v14[88]);
    goto LABEL_60;
  }
  LOBYTE(v21) = 1;
  v22 = TtCreateTable((unsigned int)v11, 2LL, v21);
  v14[90] = v22;
  if ( !v22 )
  {
LABEL_58:
    TtDestroyTable((void *)v14[89]);
    goto LABEL_59;
  }
  LOBYTE(v23) = 1;
  v24 = TtCreateTable((unsigned int)v11, 32LL, v23);
  v14[91] = v24;
  if ( !v24 )
  {
LABEL_57:
    TtDestroyTable((void *)v14[90]);
    goto LABEL_58;
  }
  LOBYTE(v25) = 1;
  v26 = TtCreateTable((unsigned int)v11, 32LL, v25);
  v14[92] = v26;
  if ( !v26 )
  {
LABEL_56:
    TtDestroyTable((void *)v14[91]);
    goto LABEL_57;
  }
  v27 = IoAllocateWorkItem(IppDeviceObject);
  v14[93] = v27;
  if ( !v27 )
  {
LABEL_55:
    TtDestroyTable((void *)v14[92]);
    goto LABEL_56;
  }
  KeInitializeSpinLock(v14 + 48);
  *((_DWORD *)v14 + 98) = 0;
  KeInitializeSpinLock(v14 + 36);
  *((_DWORD *)v14 + 74) = 0;
  KeInitializeMutex((PRKMUTEX)(v14 + 23), 0);
  *v14 = a1;
  _InterlockedIncrement((volatile signed __int32 *)a1 + 8);
  v14[2] = *(_QWORD *)a2;
  *((_DWORD *)v14 + 2) = *(_DWORD *)(a2 + 8);
  v14[13] = a4;
  v14[14] = a5;
  v14[5] = a3;
  *((_WORD *)v14 + 61) = (*(unsigned __int8 *)(a3 + 8) + 7) & 0xFFF8;
  ConvertInterfaceLuidToGuid((const NET_LUID *)v14 + 2, (GUID *)((char *)v14 + 52));
  v28 = v14[5];
  *((_DWORD *)v14 + 36) = 2;
  v14[66] = *(_QWORD *)(v28 + 72);
  if ( *(_BYTE *)(v9 + 17608) )
    IppRandomizeIdentifier(v14);
  *((_DWORD *)v14 + 134) = *(_DWORD *)(v5 + 48);
  *((_DWORD *)v14 + 135) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 52));
  *((_DWORD *)v14 + 104) = *(_DWORD *)(v5 + 20);
  v29 = *((_BYTE *)v14 + 401) ^ (*((_BYTE *)v14 + 401) ^ (16 * *(_BYTE *)(v5 + 9))) & 0x10;
  *((_BYTE *)v14 + 401) = v29;
  *((_BYTE *)v14 + 401) = v29 ^ (v29 ^ (*(_BYTE *)(v5 + 8) << 6)) & 0x40;
  IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(v14);
  v33 = v32 ^ (v32 ^ (8 * IsRouterDiscoveryEnabled)) & 8;
  *((_BYTE *)v14 + 401) = v33;
  v34 = (v33 & 8) != 0 && *(_BYTE *)v5;
  v35 = *((_BYTE *)v14 + 400) ^ v31 & (*((_BYTE *)v14 + 400) ^ (2 * v34));
  *((_BYTE *)v14 + 400) = v35;
  v36 = (v35 ^ (8 * *(_BYTE *)(v5 + 12))) & 8 ^ v35;
  *((_BYTE *)v14 + 400) = v36;
  if ( ((v33 >> 3) & (unsigned __int8)~(v36 >> 1) & 1) == 0 )
  {
    v71 = (v33 ^ *(_BYTE *)(v5 + 10)) & 1 ^ v33;
    *((_BYTE *)v14 + 401) = v71;
    *((_BYTE *)v14 + 401) = v71 ^ v31 & (v71 ^ (2 * *(_BYTE *)(v5 + 11)));
  }
  v37 = (v36 ^ (16 * *(_BYTE *)(v5 + 1))) & 0x10 ^ v36;
  *((_BYTE *)v14 + 400) = v37;
  *((_BYTE *)v14 + 404) ^= (*((_BYTE *)v14 + 404) ^ (*(_BYTE *)(v5 + 229) << 6)) & 0x40;
  *((_BYTE *)v14 + 402) ^= (*((_BYTE *)v14 + 402) ^ (8 * *(_BYTE *)(v5 + 2))) & 8;
  v38 = *((_BYTE *)v14 + 402) & 0xFC;
  v39 = (v37 ^ (32 * *(_BYTE *)(v5 + 3))) & 0x20 ^ v37;
  *((_BYTE *)v14 + 400) = v39;
  v40 = (v39 ^ (*(_BYTE *)(v5 + 4) << 6)) & 0x40 ^ v39;
  *((_BYTE *)v14 + 400) = v40;
  *((_BYTE *)v14 + 400) = v40 & 0x7F | (*(_BYTE *)(v5 + 5) << 7);
  v41 = *((_BYTE *)v14 + 401) & 0x7F | (*(_BYTE *)(v5 + 7) << 7);
  *((_BYTE *)v14 + 401) = v41;
  *((_BYTE *)v14 + 402) = v38 | (2 * (*(_DWORD *)(v5 + 24) & 1)) | (*(int *)(v5 + 24) >> 1) & 1;
  *((_DWORD *)v14 + 102) = *(_DWORD *)(v5 + 28);
  *((_BYTE *)v14 + 401) = v41 ^ (v41 ^ (32 * *(_BYTE *)(v5 + 6))) & 0x20;
  v42 = *(unsigned int *)(v5 + 32);
  *((_DWORD *)v14 + 110) = v42;
  *((_DWORD *)v14 + 111) = IppNeighborReachableTicks(v42);
  v43 = *(_DWORD *)(v5 + 40);
  if ( v43 == -1 )
    *((_DWORD *)v14 + 113) = -1;
  else
    *((_DWORD *)v14 + 113) = IppMillisecondsToTicks(v43);
  *((_DWORD *)v14 + 94) = *(_DWORD *)(v5 + 120);
  *((_DWORD *)v14 + 95) = *(_DWORD *)(v5 + 120);
  *((_DWORD *)v14 + 112) = v73;
  *((_DWORD *)v14 + 123) = *(_DWORD *)(v5 + 44);
  *((_DWORD *)v14 + 125) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 216));
  *((_BYTE *)v14 + 403) ^= (*((_BYTE *)v14 + 403) ^ (32 * *(_BYTE *)(v5 + 184))) & 0x60;
  v46 = *((_BYTE *)v14 + 403) ^ v45 & (*((_BYTE *)v14 + 403) ^ (2 * *(_BYTE *)(v5 + 160)));
  *((_BYTE *)v14 + 403) = v46;
  v47 = v46 ^ (v46 ^ *(_BYTE *)(v5 + 152)) & 1;
  *((_BYTE *)v14 + 403) = v47;
  *((_BYTE *)v14 + 403) = v47 & 0xEF | (16 * (*(_BYTE *)(v5 + 165) & 1 | 6));
  *((_BYTE *)v14 + 404) ^= (*((_BYTE *)v14 + 404) ^ (4 * *(_BYTE *)(v5 + 221))) & 4;
  *((_BYTE *)v14 + 404) ^= (*((_BYTE *)v14 + 404) ^ (32 * *(_BYTE *)(v5 + 228))) & 0x20;
  v48 = *(_DWORD *)(v5 + 156);
  *((_WORD *)v14 + 229) = 8256;
  v49 = 2 * v48;
  if ( (unsigned int)(2 * v48) >> 1 != v48 )
    v49 = v44;
  *((_DWORD *)v14 + 193) = v49;
  v14[59] = v14 + 58;
  v14[58] = v14 + 58;
  *((_DWORD *)v14 + 127) = 0;
  *((_DWORD *)v14 + 188) = 3;
  v50 = *((_DWORD *)v14 + 188);
  *((_DWORD *)v14 + 126) = v11;
  if ( *(int *)(v9 + 17588) < 3 )
    v50 = *(_DWORD *)(v9 + 17588);
  *((_DWORD *)v14 + 188) = v50;
  *(_QWORD *)((char *)v14 + 756) = 0LL;
  *((_DWORD *)v14 + 192) = v45;
  *((_BYTE *)v14 + 420) ^= (*((_BYTE *)v14 + 420) ^ (8 * (*(_BYTE *)(v5 + 162) != 0))) & 8;
  v51 = *((_BYTE *)v14 + 420);
  v52 = v45 & (v51 ^ (2 * (*(_BYTE *)(v5 + 163) != 0)));
  *((_DWORD *)v14 + 103) = -1;
  *((_BYTE *)v14 + 420) = v51 ^ v52;
  v53 = v45;
  *((_DWORD *)v14 + 246) = *(_DWORD *)(v5 + 224);
  v54 = (int *)(v5 + 64);
  v14[111] = v14 + 110;
  v14[110] = v14 + 110;
  do
  {
    v55 = (unsigned int)(v53 - 2);
    v56 = v53++;
    v57 = (v56 << 28) | *((_DWORD *)v14 + v55 + 194) & 0xFFFFFFF;
    *((_DWORD *)v14 + v55 + 194) = v57;
    v58 = *v54++;
    *((_DWORD *)v14 + v55 + 194) = v57 ^ (v57 ^ v58) & 0xFFFFFFF;
  }
  while ( v53 < 14 );
  if ( *(_DWORD *)(a3 + 20) != 24 )
  {
    *((_DWORD *)v14 + 245) = *(_DWORD *)(a3 + 4);
    if ( (int)IppInitializeIpsServiceChain(v14, (_OWORD *)(a3 + 272)) < 0 )
    {
LABEL_54:
      IoFreeWorkItem((PIO_WORKITEM)v14[93]);
      v18 = (PVOID *)(v14 + 78);
      goto LABEL_55;
    }
  }
  *((_BYTE *)v14 + 404) ^= (*((_BYTE *)v14 + 404) ^ (2 * TcpipEvaluateNlFilter(*a1))) & 2;
  if ( (*(_DWORD *)(a3 + 40) & 0x1000) != 0 )
    IppSetAoAcWolStateHelper(v14, (__int64 *)va);
  RtlAcquireWriteLock(v9 + 17736, &LockHandle);
  if ( (int)NetioAllocateOpaquePerProcessorContext(
              v14[109],
              64LL,
              1718177865LL,
              (unsigned int)dword_1C01D01C0,
              0LL,
              0LL,
              0LL) < 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IppCleanupIpsServiceChain(v14);
    goto LABEL_54;
  }
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 1 )
  {
    v60 = 1LL;
    v61 = MaximumProcessorCount - 1;
    do
    {
      v62 = (_QWORD *)v14[109];
      if ( !v62[v60] )
        v62[v60] = *v62;
      ++v60;
      --v61;
    }
    while ( v61 );
  }
  for ( i = *(_QWORD **)(v9 + 17752); i != (_QWORD *)(v9 + 17752) && memcmp(i - 17, v14 + 2, 8uLL) <= 0; i = (_QWORD *)*i )
    ;
  ++*(_DWORD *)(v9 + 17768);
  v64 = v14 + 19;
  v65 = (_QWORD *)i[1];
  if ( (_QWORD *)*v65 != i )
    __fastfail(3u);
  *v64 = i;
  v14[20] = v65;
  *v65 = v64;
  i[1] = v64;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RtlAcquireWriteLock((__int64)(a1 + 36), &LockHandle);
  for ( j = (unsigned int *)*((_QWORD *)a1 + 20);
        j != a1 + 40 && memcmp(j - 38, v14 + 2, 8uLL) <= 0;
        j = *(unsigned int **)j )
  {
    ;
  }
  ++a1[44];
  v67 = (unsigned int **)(v14 + 21);
  v68 = (unsigned int **)*((_QWORD *)j + 1);
  if ( *v68 != j )
    __fastfail(3u);
  v14[22] = v68;
  *v67 = j;
  *v68 = (unsigned int *)v67;
  *((_QWORD *)j + 1) = v67;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10,
      v69,
      *(_DWORD *)(a2 + 8),
      *(_QWORD *)(v9 + 8),
      *(_DWORD *)(a2 + 8));
  }
  if ( (_BYTE)v77 )
    IppScheduleWolWorkItem((__int64)v14, 0LL, v77);
  return v14;
}
