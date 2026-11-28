/*
 * XREFs of IppCreateInterface @ 0x1C008D81C
 * Callers:
 *     IpFlcAddInterface @ 0x1C008CEC0 (IpFlcAddInterface.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x1C004CB28 (IppMillisecondsToTicks.c)
 *     IppInitializeNeighborSet @ 0x1C008D6F4 (IppInitializeNeighborSet.c)
 *     TtCreateTable @ 0x1C008E22C (TtCreateTable.c)
 *     TcpipEvaluateNlFilter @ 0x1C008E570 (TcpipEvaluateNlFilter.c)
 *     IppNeighborReachableTicks @ 0x1C008E5E0 (IppNeighborReachableTicks.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C008EEB4 (IppIsRouterDiscoveryEnabled.c)
 *     IppRandomizeIdentifier @ 0x1C008F1E0 (IppRandomizeIdentifier.c)
 *     ConvertInterfaceLuidToGuid @ 0x1C008F28C (ConvertInterfaceLuidToGuid.c)
 *     IppInitializeIpsServiceChain @ 0x1C009064C (IppInitializeIpsServiceChain.c)
 *     IppSetAoAcWolStateHelper @ 0x1C0090978 (IppSetAoAcWolStateHelper.c)
 *     IppScheduleWolWorkItem @ 0x1C00ACB68 (IppScheduleWolWorkItem.c)
 *     IppCleanupIpsServiceChain @ 0x1C00B7048 (IppCleanupIpsServiceChain.c)
 *     IppUninitializeProxyNeighborSet @ 0x1C00B8BFC (IppUninitializeProxyNeighborSet.c)
 *     IppUninitializeIpsServiceChain @ 0x1C00B8C28 (IppUninitializeIpsServiceChain.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_qqqqq @ 0x1C0132C54 (Template_qqqqq.c)
 */

_QWORD *IppCreateInterface(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  __int64 v5; // rbp
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // r13
  __int16 v10; // r12
  unsigned __int64 v11; // rsi
  SIZE_T v12; // r15
  _QWORD *PoolWithTag; // rdi
  PDEVICE_OBJECT v14; // r9
  int v15; // eax
  char v16; // r15
  PIO_WORKITEM WorkItem; // rax
  int v18; // eax
  unsigned __int16 v19; // cx
  unsigned __int16 v20; // bx
  PVOID PoolWithTagPriority; // rax
  PVOID v22; // r12
  PVOID v23; // rax
  __int64 v24; // r8
  PVOID v25; // rbx
  __int64 Table; // rax
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // rax
  PIO_WORKITEM v31; // rax
  __int64 v32; // rax
  char v33; // al
  char IsRouterDiscoveryEnabled; // al
  char v35; // r11
  char v36; // r8
  unsigned __int8 v37; // r9
  bool v38; // dl
  char v39; // dl
  unsigned __int8 v40; // dl
  char v41; // dl
  char v42; // r8
  char v43; // dl
  char v44; // dl
  char v45; // dl
  __int64 v46; // rcx
  unsigned int v47; // ecx
  int v48; // r9d
  int v49; // r10d
  int v50; // r11d
  char v51; // cl
  char v52; // dl
  int v53; // ecx
  int v54; // edx
  int v55; // eax
  char v56; // al
  char v57; // cl
  __int64 v58; // r8
  __int64 v59; // r9
  _DWORD *v60; // rbp
  __int64 v61; // rdx
  int v62; // eax
  int v63; // ecx
  int v64; // eax
  int v65; // eax
  ULONG MaximumProcessorCount; // eax
  __int64 v67; // rcx
  __int64 v68; // r8
  _QWORD *v69; // rdx
  _QWORD *i; // rbx
  _QWORD *v71; // rax
  _QWORD *v72; // rdx
  unsigned int *j; // rbx
  unsigned int **v74; // rax
  unsigned int **v75; // rcx
  __int64 v76; // r8
  char v78; // r9
  void *v79; // rbx
  void *v80; // rbx
  void *v81; // rbx
  void *v82; // rbx
  void *v83; // rbx
  void *v84; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  int v86; // [rsp+B0h] [rbp+8h]
  __int64 v90; // [rsp+D8h] [rbp+30h] BYREF
  va_list va; // [rsp+D8h] [rbp+30h]
  va_list va1; // [rsp+E0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v90 = va_arg(va1, _QWORD);
  v5 = v90;
  v7 = a3;
  v8 = IppMillisecondsToTicks(*(_DWORD *)(v90 + 36));
  v9 = *((_QWORD *)a1 + 5);
  v10 = v8;
  v86 = v8;
  LOBYTE(v90) = 0;
  v11 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v12 = 8 * KeQueryMaximumProcessorCountEx(0xFFFFu) + 1000;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x66695049u);
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, (unsigned int)v12);
    v14 = IppDeviceObject;
    PoolWithTag[109] = PoolWithTag + 125;
    *((_DWORD *)PoolWithTag + 24) = 1718186057;
    v15 = NetioInitializeWorkQueue(PoolWithTag + 30, IppInterfaceDelayedWorker, 0LL, v14);
    v16 = v15;
    if ( v15 >= 0 )
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      PoolWithTag[17] = WorkItem;
      if ( WorkItem )
      {
        PoolWithTag[46] = PoolWithTag + 45;
        PoolWithTag[45] = PoolWithTag + 45;
        v18 = IppInitializeNeighborSet(
                (__int64)(PoolWithTag + 38),
                (__int64)(a1 + 144),
                *(_DWORD *)(v9 + 17580),
                v11,
                v10);
        v16 = v18;
        if ( v18 >= 0 )
        {
          v16 = 0;
          PoolWithTag[73] = PoolWithTag + 72;
          PoolWithTag[72] = PoolWithTag + 72;
          *((_DWORD *)PoolWithTag + 148) = 0;
          PoolWithTag[76] = PoolWithTag + 75;
          PoolWithTag[75] = PoolWithTag + 75;
          *((_DWORD *)PoolWithTag + 154) = 0;
          PoolWithTag[79] = PoolWithTag + 78;
          PoolWithTag[78] = PoolWithTag + 78;
          *((_DWORD *)PoolWithTag + 160) = 0;
          PoolWithTag[82] = PoolWithTag + 81;
          PoolWithTag[81] = PoolWithTag + 81;
          *((_DWORD *)PoolWithTag + 166) = 0;
          PoolWithTag[85] = PoolWithTag + 84;
          PoolWithTag[84] = PoolWithTag + 84;
          *((_DWORD *)PoolWithTag + 172) = 0;
          v19 = ((unsigned __int16)(((unsigned __int16)(((unsigned __int16)(v10 - 1) >> 1) | (v10 - 1)) >> 2) | ((unsigned __int16)(v10 - 1) >> 1) | (v10 - 1)) >> 4) | ((unsigned __int16)(((unsigned __int16)(v10 - 1) >> 1) | (v10 - 1)) >> 2) | ((unsigned __int16)(v10 - 1) >> 1) | (v10 - 1);
          v20 = (v19 | HIBYTE(v19)) + 1;
          if ( v20 < 4u )
            v20 = 4;
          if ( v20 >= 0x8000u )
            v20 = 0x8000;
          PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                                  (POOL_TYPE)512,
                                  24LL * v20 + 56,
                                  0x74747049u,
                                  LowPoolPriority);
          v22 = PoolWithTagPriority;
          if ( PoolWithTagPriority )
          {
            RtlInitializeTimerWheel(PoolWithTagPriority, v20, 1LL, 0LL, v11);
            RtlSuspendTimerWheel(v22);
          }
          else
          {
            v22 = 0LL;
          }
          PoolWithTag[88] = v22;
          if ( v22 )
          {
            v23 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x98uLL, 0x74747049u, LowPoolPriority);
            v25 = v23;
            if ( v23 )
            {
              RtlInitializeTimerWheel(v23, 4LL, 1LL, 0LL, v11);
              RtlSuspendTimerWheel(v25);
            }
            else
            {
              v25 = 0LL;
            }
            PoolWithTag[89] = v25;
            if ( v25 )
            {
              LOBYTE(v24) = 1;
              Table = TtCreateTable((unsigned int)v11, 2LL, v24);
              PoolWithTag[90] = Table;
              if ( Table )
              {
                LOBYTE(v27) = 1;
                v28 = TtCreateTable((unsigned int)v11, 32LL, v27);
                PoolWithTag[91] = v28;
                if ( v28 )
                {
                  LOBYTE(v29) = 1;
                  v30 = TtCreateTable((unsigned int)v11, 32LL, v29);
                  PoolWithTag[92] = v30;
                  if ( v30 )
                  {
                    v31 = IoAllocateWorkItem(IppDeviceObject);
                    PoolWithTag[93] = v31;
                    if ( v31 )
                    {
                      KeInitializeSpinLock(PoolWithTag + 48);
                      *((_DWORD *)PoolWithTag + 98) = 0;
                      KeInitializeSpinLock(PoolWithTag + 36);
                      *((_DWORD *)PoolWithTag + 74) = 0;
                      KeInitializeMutex((PRKMUTEX)(PoolWithTag + 23), 0);
                      *PoolWithTag = a1;
                      _InterlockedAdd((volatile signed __int32 *)a1 + 8, 1u);
                      PoolWithTag[2] = *(_QWORD *)a2;
                      *((_DWORD *)PoolWithTag + 2) = *(_DWORD *)(a2 + 8);
                      PoolWithTag[13] = a4;
                      PoolWithTag[14] = a5;
                      PoolWithTag[5] = a3;
                      *((_WORD *)PoolWithTag + 61) = (*(unsigned __int8 *)(a3 + 8) + 7) & 0xFFF8;
                      ConvertInterfaceLuidToGuid((const NET_LUID *)PoolWithTag + 2, (GUID *)((char *)PoolWithTag + 52));
                      v32 = PoolWithTag[5];
                      *((_DWORD *)PoolWithTag + 36) = 2;
                      PoolWithTag[66] = *(_QWORD *)(v32 + 72);
                      if ( *(_BYTE *)(v9 + 17624) )
                        IppRandomizeIdentifier(PoolWithTag);
                      *((_DWORD *)PoolWithTag + 134) = *(_DWORD *)(v5 + 48);
                      *((_DWORD *)PoolWithTag + 135) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 52));
                      *((_DWORD *)PoolWithTag + 104) = *(_DWORD *)(v5 + 20);
                      v33 = *((_BYTE *)PoolWithTag + 401) ^ (*((_BYTE *)PoolWithTag + 401) ^ (16 * *(_BYTE *)(v5 + 9))) & 0x10;
                      *((_BYTE *)PoolWithTag + 401) = v33;
                      *((_BYTE *)PoolWithTag + 401) = v33 ^ (v33 ^ (*(_BYTE *)(v5 + 8) << 6)) & 0x40;
                      IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(PoolWithTag);
                      v37 = v36 ^ (v36 ^ (8 * IsRouterDiscoveryEnabled)) & 8;
                      *((_BYTE *)PoolWithTag + 401) = v37;
                      v38 = (v37 & 8) != 0 && *(_BYTE *)v5;
                      v39 = *((_BYTE *)PoolWithTag + 400) ^ v35 & (*((_BYTE *)PoolWithTag + 400) ^ (2 * v38));
                      *((_BYTE *)PoolWithTag + 400) = v39;
                      v40 = (v39 ^ (8 * *(_BYTE *)(v5 + 12))) & 8 ^ v39;
                      *((_BYTE *)PoolWithTag + 400) = v40;
                      if ( ((v37 >> 3) & (unsigned __int8)~(v40 >> 1) & 1) == 0 )
                      {
                        v78 = (v37 ^ *(_BYTE *)(v5 + 10)) & 1 ^ v37;
                        *((_BYTE *)PoolWithTag + 401) = v78;
                        *((_BYTE *)PoolWithTag + 401) = v78 ^ v35 & (v78 ^ (2 * *(_BYTE *)(v5 + 11)));
                      }
                      v41 = (v40 ^ (16 * *(_BYTE *)(v5 + 1))) & 0x10 ^ v40;
                      *((_BYTE *)PoolWithTag + 400) = v41;
                      *((_BYTE *)PoolWithTag + 404) ^= (*((_BYTE *)PoolWithTag + 404) ^ (*(_BYTE *)(v5 + 229) << 6)) & 0x40;
                      *((_BYTE *)PoolWithTag + 405) ^= v35 & (*((_BYTE *)PoolWithTag + 405) ^ (2 * *(_BYTE *)(v5 + 230)));
                      *((_BYTE *)PoolWithTag + 405) ^= (*((_BYTE *)PoolWithTag + 405) ^ (4 * *(_BYTE *)(v5 + 231))) & 4;
                      *((_BYTE *)PoolWithTag + 402) ^= (*((_BYTE *)PoolWithTag + 402) ^ (8 * *(_BYTE *)(v5 + 2))) & 8;
                      v42 = *((_BYTE *)PoolWithTag + 402) & 0xFC;
                      v43 = (v41 ^ (32 * *(_BYTE *)(v5 + 3))) & 0x20 ^ v41;
                      *((_BYTE *)PoolWithTag + 400) = v43;
                      v44 = (v43 ^ (*(_BYTE *)(v5 + 4) << 6)) & 0x40 ^ v43;
                      *((_BYTE *)PoolWithTag + 400) = v44;
                      *((_BYTE *)PoolWithTag + 400) = v44 & 0x7F | (*(_BYTE *)(v5 + 5) << 7);
                      v45 = *((_BYTE *)PoolWithTag + 401) & 0x7F | (*(_BYTE *)(v5 + 7) << 7);
                      *((_BYTE *)PoolWithTag + 401) = v45;
                      *((_BYTE *)PoolWithTag + 402) = v42 | (2 * (*(_DWORD *)(v5 + 24) & 1)) | (*(int *)(v5 + 24) >> 1) & 1;
                      *((_DWORD *)PoolWithTag + 102) = *(_DWORD *)(v5 + 28);
                      *((_BYTE *)PoolWithTag + 401) = v45 ^ (v45 ^ (32 * *(_BYTE *)(v5 + 6))) & 0x20;
                      v46 = *(unsigned int *)(v5 + 32);
                      *((_DWORD *)PoolWithTag + 110) = v46;
                      *((_DWORD *)PoolWithTag + 111) = IppNeighborReachableTicks(v46);
                      v47 = *(_DWORD *)(v5 + 40);
                      if ( v47 == -1 )
                        *((_DWORD *)PoolWithTag + 113) = -1;
                      else
                        *((_DWORD *)PoolWithTag + 113) = IppMillisecondsToTicks(v47);
                      *((_DWORD *)PoolWithTag + 94) = *(_DWORD *)(v5 + 120);
                      *((_DWORD *)PoolWithTag + 95) = *(_DWORD *)(v5 + 120);
                      *((_DWORD *)PoolWithTag + 112) = v86;
                      *((_DWORD *)PoolWithTag + 123) = *(_DWORD *)(v5 + 44);
                      *((_DWORD *)PoolWithTag + 125) = IppMillisecondsToTicks(*(_DWORD *)(v5 + 216));
                      *((_BYTE *)PoolWithTag + 403) ^= (*((_BYTE *)PoolWithTag + 403) ^ (32 * *(_BYTE *)(v5 + 184))) & 0x60;
                      v51 = *((_BYTE *)PoolWithTag + 403) ^ v50 & (*((_BYTE *)PoolWithTag + 403) ^ (2
                                                                                                  * *(_BYTE *)(v5 + 160)));
                      *((_BYTE *)PoolWithTag + 403) = v51;
                      v52 = v51 ^ v49 & (v51 ^ *(_BYTE *)(v5 + 152));
                      *((_BYTE *)PoolWithTag + 403) = v52;
                      *((_BYTE *)PoolWithTag + 403) = v52 & 0xEF | (16 * (v49 & *(_BYTE *)(v5 + 165) | 6));
                      *((_BYTE *)PoolWithTag + 404) ^= (*((_BYTE *)PoolWithTag + 404) ^ (4 * *(_BYTE *)(v5 + 221))) & 4;
                      *((_BYTE *)PoolWithTag + 404) ^= (*((_BYTE *)PoolWithTag + 404) ^ (32 * *(_BYTE *)(v5 + 228))) & 0x20;
                      v53 = *(_DWORD *)(v5 + 156);
                      *((_WORD *)PoolWithTag + 229) = 8256;
                      v54 = 2 * v53;
                      if ( (unsigned int)(2 * v53) >> 1 != v53 )
                        v54 = v48;
                      *((_DWORD *)PoolWithTag + 193) = v54;
                      PoolWithTag[59] = PoolWithTag + 58;
                      PoolWithTag[58] = PoolWithTag + 58;
                      *((_DWORD *)PoolWithTag + 127) = 0;
                      *((_DWORD *)PoolWithTag + 188) = 3;
                      v55 = *((_DWORD *)PoolWithTag + 188);
                      *((_DWORD *)PoolWithTag + 126) = v11;
                      if ( *(int *)(v9 + 17604) < 3 )
                        v55 = *(_DWORD *)(v9 + 17604);
                      *((_DWORD *)PoolWithTag + 188) = v55;
                      *(_QWORD *)((char *)PoolWithTag + 756) = 0LL;
                      *((_DWORD *)PoolWithTag + 192) = v50;
                      *((_BYTE *)PoolWithTag + 420) ^= (*((_BYTE *)PoolWithTag + 420) ^ (8 * (*(_BYTE *)(v5 + 162) != 0))) & 8;
                      v56 = *((_BYTE *)PoolWithTag + 420);
                      v57 = v50 & (v56 ^ (2 * (*(_BYTE *)(v5 + 163) != 0)));
                      *((_DWORD *)PoolWithTag + 103) = -1;
                      *((_BYTE *)PoolWithTag + 420) = v56 ^ v57;
                      LODWORD(v58) = v50;
                      v59 = 0xFFFFFFFLL;
                      *((_DWORD *)PoolWithTag + 246) = *(_DWORD *)(v5 + 224);
                      v60 = (_DWORD *)(v5 + 64);
                      PoolWithTag[111] = PoolWithTag + 110;
                      PoolWithTag[110] = PoolWithTag + 110;
                      do
                      {
                        v61 = (unsigned int)(v58 - 2);
                        v62 = v58;
                        v58 = (unsigned int)(v49 + v58);
                        v63 = (v62 << 28) | *((_DWORD *)PoolWithTag + v61 + 194) & 0xFFFFFFF;
                        *((_DWORD *)PoolWithTag + v61 + 194) = v63;
                        v64 = *v60++ ^ v63;
                        *((_DWORD *)PoolWithTag + v61 + 194) = v63 ^ v64 & 0xFFFFFFF;
                      }
                      while ( (int)v58 < 14 );
                      if ( *(_DWORD *)(a3 + 20) == 24
                        || (*((_DWORD *)PoolWithTag + 245) = *(_DWORD *)(a3 + 4),
                            v65 = IppInitializeIpsServiceChain(PoolWithTag, a3 + 272, v58, 0xFFFFFFFLL),
                            v16 = v65,
                            v65 >= 0) )
                      {
                        *((_BYTE *)PoolWithTag + 404) ^= (*((_BYTE *)PoolWithTag + 404) ^ (2
                                                                                         * TcpipEvaluateNlFilter(
                                                                                             *a1,
                                                                                             v61,
                                                                                             v58,
                                                                                             v59))) & 2;
                        if ( (*(_DWORD *)(a3 + 40) & 0x1000) != 0 )
                          IppSetAoAcWolStateHelper(PoolWithTag, (__int64 *)va);
                        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 17760), &LockHandle);
                        while ( *(_DWORD *)(v9 + 17768) )
                          ;
                        if ( (int)NetioAllocateOpaquePerProcessorContext(
                                    PoolWithTag[109],
                                    64LL,
                                    1718177865LL,
                                    (unsigned int)dword_1C01E5050,
                                    0LL,
                                    0LL,
                                    0LL) >= 0 )
                        {
                          MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
                          if ( MaximumProcessorCount > 1 )
                          {
                            v67 = 1LL;
                            v68 = MaximumProcessorCount - 1;
                            do
                            {
                              v69 = (_QWORD *)PoolWithTag[109];
                              if ( !v69[v67] )
                                v69[v67] = *v69;
                              ++v67;
                              --v68;
                            }
                            while ( v68 );
                          }
                          for ( i = *(_QWORD **)(v9 + 17776);
                                i != (_QWORD *)(v9 + 17776) && memcmp(i - 17, PoolWithTag + 2, 8uLL) <= 0;
                                i = (_QWORD *)*i )
                          {
                            ;
                          }
                          ++*(_DWORD *)(v9 + 17792);
                          v71 = PoolWithTag + 19;
                          v72 = (_QWORD *)i[1];
                          if ( (_QWORD *)*v72 != i )
                            __fastfail(3u);
                          *v71 = i;
                          PoolWithTag[20] = v72;
                          *v72 = v71;
                          i[1] = v71;
                          KeReleaseInStackQueuedSpinLock(&LockHandle);
                          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 18, &LockHandle);
                          while ( a1[38] )
                            ;
                          for ( j = (unsigned int *)*((_QWORD *)a1 + 20);
                                j != a1 + 40 && memcmp(j - 38, PoolWithTag + 2, 8uLL) <= 0;
                                j = *(unsigned int **)j )
                          {
                            ;
                          }
                          ++a1[44];
                          v74 = (unsigned int **)(PoolWithTag + 21);
                          v75 = (unsigned int **)*((_QWORD *)j + 1);
                          if ( *v75 != j )
                            __fastfail(3u);
                          PoolWithTag[22] = v75;
                          *v74 = j;
                          *v75 = (unsigned int *)v74;
                          *((_QWORD *)j + 1) = v74;
                          KeReleaseInStackQueuedSpinLock(&LockHandle);
                          if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
                            Template_qqqqq(
                              *(unsigned __int16 *)(v9 + 28),
                              (unsigned int)&IP_INTERFACE_CREATION,
                              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                              *(_DWORD *)(a2 + 8),
                              *a1,
                              *(_WORD *)(v9 + 28),
                              *(_DWORD *)(PoolWithTag[5] + 32LL),
                              v16);
                          LOBYTE(v76) = v90;
                          if ( (_BYTE)v90 )
                            IppScheduleWolWorkItem(PoolWithTag, 0LL, v76);
                          return PoolWithTag;
                        }
                        KeReleaseInStackQueuedSpinLock(&LockHandle);
                        IppCleanupIpsServiceChain(PoolWithTag);
                        IppUninitializeIpsServiceChain(PoolWithTag);
                      }
                      IoFreeWorkItem((PIO_WORKITEM)PoolWithTag[93]);
                    }
                    v79 = (void *)PoolWithTag[92];
                    RtlCleanupTimerWheel(v79);
                    ExFreePoolWithTag(v79, 0);
                  }
                  v80 = (void *)PoolWithTag[91];
                  RtlCleanupTimerWheel(v80);
                  ExFreePoolWithTag(v80, 0);
                }
                v81 = (void *)PoolWithTag[90];
                RtlCleanupTimerWheel(v81);
                ExFreePoolWithTag(v81, 0);
              }
              v82 = (void *)PoolWithTag[89];
              RtlCleanupTimerWheel(v82);
              ExFreePoolWithTag(v82, 0);
            }
            v83 = (void *)PoolWithTag[88];
            RtlCleanupTimerWheel(v83);
            ExFreePoolWithTag(v83, 0);
          }
          if ( !PoolWithTag[85] )
            ExFreePoolWithTag((PVOID)PoolWithTag[84], 0);
          if ( !PoolWithTag[82] )
            ExFreePoolWithTag((PVOID)PoolWithTag[81], 0);
          if ( !PoolWithTag[79] )
            ExFreePoolWithTag((PVOID)PoolWithTag[78], 0);
          if ( !PoolWithTag[76] )
            ExFreePoolWithTag((PVOID)PoolWithTag[75], 0);
          v84 = (void *)PoolWithTag[41];
          RtlCleanupTimerWheel(v84);
          ExFreePoolWithTag(v84, 0);
          PoolWithTag[41] = 0LL;
          IppUninitializeProxyNeighborSet(PoolWithTag + 72);
          v7 = a3;
        }
        IoFreeWorkItem((PIO_WORKITEM)PoolWithTag[17]);
      }
      NetioShutdownWorkQueue(PoolWithTag + 30);
    }
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  else
  {
    v16 = -102;
  }
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    Template_qqqqq(
      *(unsigned __int16 *)(v9 + 28),
      (unsigned int)&IP_INTERFACE_CREATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *a1,
      *(_WORD *)(v9 + 28),
      *(_DWORD *)(v7 + 32),
      v16);
  return 0LL;
}
