/*
 * XREFs of IppCreateInterface @ 0x1C00165FC
 * Callers:
 *     IpFlcAddInterface @ 0x1C0009FD0 (IpFlcAddInterface.c)
 * Callees:
 *     IppCleanupIpsServiceChain @ 0x1C00021BC (IppCleanupIpsServiceChain.c)
 *     IppInitializeIpsServiceChain @ 0x1C00142C8 (IppInitializeIpsServiceChain.c)
 *     ConvertInterfaceLuidToGuid @ 0x1C0015A10 (ConvertInterfaceLuidToGuid.c)
 *     IppRandomizeIdentifier @ 0x1C0015A84 (IppRandomizeIdentifier.c)
 *     TcpipEvaluateNlFilter @ 0x1C0015B30 (TcpipEvaluateNlFilter.c)
 *     IppInitializeNeighborSet @ 0x1C0015BB0 (IppInitializeNeighborSet.c)
 *     IppNeighborReachableTicks @ 0x1C0016300 (IppNeighborReachableTicks.c)
 *     IppMillisecondsToTicks @ 0x1C0017100 (IppMillisecondsToTicks.c)
 *     IppIsRouterDiscoveryEnabled @ 0x1C001C1E4 (IppIsRouterDiscoveryEnabled.c)
 *     IppScheduleWolWorkItem @ 0x1C00A1394 (IppScheduleWolWorkItem.c)
 *     IppSetAoAcWolStateHelper @ 0x1C00A1F98 (IppSetAoAcWolStateHelper.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0qqqqq @ 0x1C0139614 (McTemplateK0qqqqq.c)
 *     IppUninitializeIpsServiceChain @ 0x1C017D6EC (IppUninitializeIpsServiceChain.c)
 *     IppUninitializeProxyNeighborSet @ 0x1C017E124 (IppUninitializeProxyNeighborSet.c)
 */

_QWORD *IppCreateInterface(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  __int64 v5; // rbp
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // r13
  unsigned __int64 v10; // rsi
  SIZE_T v11; // r15
  _QWORD *PoolWithTag; // rdi
  PDEVICE_OBJECT v13; // r9
  int v14; // r12d
  PIO_WORKITEM WorkItem; // rax
  unsigned __int16 v16; // cx
  unsigned __int16 v17; // bx
  PVOID PoolWithTagPriority; // rax
  PVOID v19; // r15
  PVOID v20; // rax
  PVOID v21; // rbx
  _QWORD *v22; // rax
  _QWORD *v23; // rbx
  _QWORD *v24; // rax
  _QWORD *v25; // rbx
  _QWORD *v26; // rax
  _QWORD *v27; // rbx
  PIO_WORKITEM v28; // rax
  __int64 v29; // rax
  char v30; // al
  char IsRouterDiscoveryEnabled; // al
  char v32; // r10
  char v33; // r8
  char v34; // r9
  char v35; // al
  char v36; // dl
  unsigned __int8 v37; // dl
  char v38; // cl
  char v39; // dl
  char v40; // cl
  char v41; // r8
  char v42; // dl
  char v43; // dl
  char v44; // dl
  int v45; // ecx
  __int64 v46; // rcx
  int v47; // r9d
  int v48; // r10d
  int v49; // r11d
  int v50; // r8d
  char v51; // cl
  char v52; // dl
  char v53; // cl
  int v54; // ecx
  int v55; // edx
  int v56; // eax
  char v57; // dl
  char v58; // cl
  int v59; // eax
  _DWORD *v60; // rbp
  __int64 v61; // rdx
  int v62; // eax
  int v63; // ecx
  int v64; // eax
  ULONG MaximumProcessorCount; // eax
  __int64 v66; // rcx
  __int64 v67; // r8
  _QWORD *v68; // rdx
  _QWORD *i; // rbx
  _QWORD *v70; // rax
  _QWORD *v71; // rdx
  _QWORD *j; // rbx
  _QWORD *v73; // rax
  _QWORD *v74; // rcx
  __int64 v75; // r8
  void *v77; // rbx
  void *v78; // rbx
  void *v79; // rbx
  void *v80; // rbx
  void *v81; // rbx
  void *v82; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  int v84; // [rsp+B0h] [rbp+8h]
  __int64 v88; // [rsp+D8h] [rbp+30h] BYREF
  va_list va; // [rsp+D8h] [rbp+30h]
  va_list va1; // [rsp+E0h] [rbp+38h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v88 = va_arg(va1, _QWORD);
  v5 = v88;
  v7 = a3;
  v8 = IppMillisecondsToTicks(*(unsigned int *)(v88 + 36));
  v9 = *(_QWORD *)(a1 + 40);
  v84 = v8;
  LOBYTE(v88) = 0;
  v10 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v11 = 8 * KeQueryMaximumProcessorCountEx(0xFFFFu) + 1000;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v11, 0x66695049u);
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, (unsigned int)v11);
    v13 = IppDeviceObject;
    PoolWithTag[109] = PoolWithTag + 125;
    *((_DWORD *)PoolWithTag + 24) = 1718186057;
    v14 = NetioInitializeWorkQueue(PoolWithTag + 30, IppInterfaceDelayedWorker, 0LL, v13);
    if ( v14 >= 0 )
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      PoolWithTag[17] = WorkItem;
      if ( WorkItem )
      {
        PoolWithTag[46] = PoolWithTag + 45;
        PoolWithTag[45] = PoolWithTag + 45;
        v14 = IppInitializeNeighborSet((__int64)(PoolWithTag + 38), a1 + 576, *(_DWORD *)(v9 + 17580), v10, v84);
        if ( v14 >= 0 )
        {
          v14 = 0;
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
          v16 = ((unsigned __int16)(((unsigned __int16)(((unsigned __int16)(v84 - 1) >> 1) | (v84 - 1)) >> 2) | ((unsigned __int16)(v84 - 1) >> 1) | (v84 - 1)) >> 4) | ((unsigned __int16)(((unsigned __int16)(v84 - 1) >> 1) | (v84 - 1)) >> 2) | ((unsigned __int16)(v84 - 1) >> 1) | (v84 - 1);
          v17 = (v16 | HIBYTE(v16)) + 1;
          if ( v17 < 4u )
            v17 = 4;
          if ( v17 >= 0x8000u )
            v17 = 0x8000;
          PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                                  (POOL_TYPE)512,
                                  24LL * v17 + 56,
                                  0x74747049u,
                                  LowPoolPriority);
          v19 = PoolWithTagPriority;
          if ( PoolWithTagPriority )
          {
            RtlInitializeTimerWheel(PoolWithTagPriority, v17, 1LL, 0LL, v10);
            RtlSuspendTimerWheel(v19);
          }
          else
          {
            v19 = 0LL;
          }
          PoolWithTag[88] = v19;
          if ( v19 )
          {
            v20 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x98uLL, 0x74747049u, LowPoolPriority);
            v21 = v20;
            if ( v20 )
            {
              RtlInitializeTimerWheel(v20, 4LL, 1LL, 0LL, v10);
              RtlSuspendTimerWheel(v21);
            }
            else
            {
              v21 = 0LL;
            }
            PoolWithTag[89] = v21;
            if ( v21 )
            {
              v22 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xB0uLL, 0x74747049u, LowPoolPriority);
              v23 = v22;
              if ( v22 )
              {
                RtlInitializeTimerWheel(v22, 4LL, 1LL, 0LL, v10);
                v23[21] = 0LL;
                v23[20] = v23 + 19;
                v23[19] = v23 + 19;
                RtlSuspendTimerWheel(v23);
              }
              else
              {
                v23 = 0LL;
              }
              PoolWithTag[90] = v23;
              if ( v23 )
              {
                v24 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x350uLL, 0x74747049u, LowPoolPriority);
                v25 = v24;
                if ( v24 )
                {
                  RtlInitializeTimerWheel(v24, 32LL, 1LL, 0LL, v10);
                  v25[105] = 0LL;
                  v25[104] = v25 + 103;
                  v25[103] = v25 + 103;
                  RtlSuspendTimerWheel(v25);
                }
                else
                {
                  v25 = 0LL;
                }
                PoolWithTag[91] = v25;
                if ( v25 )
                {
                  v26 = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x350uLL, 0x74747049u, LowPoolPriority);
                  v27 = v26;
                  if ( v26 )
                  {
                    RtlInitializeTimerWheel(v26, 32LL, 1LL, 0LL, v10);
                    v27[105] = 0LL;
                    v27[104] = v27 + 103;
                    v27[103] = v27 + 103;
                    RtlSuspendTimerWheel(v27);
                  }
                  else
                  {
                    v27 = 0LL;
                  }
                  PoolWithTag[92] = v27;
                  if ( v27 )
                  {
                    v28 = IoAllocateWorkItem(IppDeviceObject);
                    PoolWithTag[93] = v28;
                    if ( v28 )
                    {
                      KeInitializeSpinLock(PoolWithTag + 48);
                      *((_DWORD *)PoolWithTag + 98) = 0;
                      KeInitializeSpinLock(PoolWithTag + 36);
                      *((_DWORD *)PoolWithTag + 74) = 0;
                      KeInitializeMutex((PRKMUTEX)(PoolWithTag + 23), 0);
                      *PoolWithTag = a1;
                      _InterlockedAdd((volatile signed __int32 *)(a1 + 32), 1u);
                      PoolWithTag[2] = *(_QWORD *)a2;
                      *((_DWORD *)PoolWithTag + 2) = *(_DWORD *)(a2 + 8);
                      PoolWithTag[13] = a4;
                      PoolWithTag[14] = a5;
                      PoolWithTag[5] = a3;
                      *((_WORD *)PoolWithTag + 61) = (*(unsigned __int8 *)(a3 + 8) + 7) & 0xFFF8;
                      ConvertInterfaceLuidToGuid((const NET_LUID *)PoolWithTag + 2, (GUID *)((char *)PoolWithTag + 52));
                      v29 = PoolWithTag[5];
                      *((_DWORD *)PoolWithTag + 36) = 2;
                      PoolWithTag[66] = *(_QWORD *)(v29 + 72);
                      if ( *(_BYTE *)(v9 + 17624) )
                        IppRandomizeIdentifier((__int64)PoolWithTag);
                      *((_DWORD *)PoolWithTag + 134) = *(_DWORD *)(v5 + 48);
                      *((_DWORD *)PoolWithTag + 135) = IppMillisecondsToTicks(*(unsigned int *)(v5 + 52));
                      *((_DWORD *)PoolWithTag + 104) = *(_DWORD *)(v5 + 20);
                      v30 = *((_BYTE *)PoolWithTag + 401) ^ (*((_BYTE *)PoolWithTag + 401) ^ (16 * *(_BYTE *)(v5 + 9))) & 0x10;
                      *((_BYTE *)PoolWithTag + 401) = v30;
                      *((_BYTE *)PoolWithTag + 401) = v30 ^ (v30 ^ (*(_BYTE *)(v5 + 8) << 6)) & 0x40;
                      IsRouterDiscoveryEnabled = IppIsRouterDiscoveryEnabled(PoolWithTag);
                      v34 = v33 ^ (v33 ^ (8 * IsRouterDiscoveryEnabled)) & 8;
                      *((_BYTE *)PoolWithTag + 401) = v34;
                      if ( (v34 & 8) == 0 || (v35 = 2, *(_BYTE *)v5 == v32) )
                        v35 = v32;
                      v36 = v35 | PoolWithTag[50] & 0xFD;
                      *((_BYTE *)PoolWithTag + 400) = v36;
                      v37 = (v36 ^ (8 * *(_BYTE *)(v5 + 12))) & 8 ^ v36;
                      *((_BYTE *)PoolWithTag + 400) = v37;
                      if ( (((v34 & 8) != 0) & (unsigned __int8)~(v37 >> 1)) == 0 )
                      {
                        v38 = v34 ^ (v34 ^ *(_BYTE *)(v5 + 10)) & 1;
                        *((_BYTE *)PoolWithTag + 401) = v38;
                        *((_BYTE *)PoolWithTag + 401) = v38 ^ (v38 ^ (2 * *(_BYTE *)(v5 + 11))) & 2;
                      }
                      v39 = (v37 ^ (16 * *(_BYTE *)(v5 + 1))) & 0x10 ^ v37;
                      *((_BYTE *)PoolWithTag + 400) = v39;
                      v40 = *((_BYTE *)PoolWithTag + 404) ^ (*((_BYTE *)PoolWithTag + 404) ^ (*(_BYTE *)(v5 + 229) << 6)) & 0x40;
                      *((_BYTE *)PoolWithTag + 404) = v40;
                      *((_BYTE *)PoolWithTag + 404) = v40 & 0x7F | (*(_BYTE *)(v5 + 230) << 7);
                      *((_BYTE *)PoolWithTag + 405) ^= (*((_BYTE *)PoolWithTag + 405) ^ *(_BYTE *)(v5 + 231)) & 1;
                      *((_BYTE *)PoolWithTag + 405) ^= (*((_BYTE *)PoolWithTag + 405) ^ (2 * *(_BYTE *)(v5 + 232))) & 2;
                      *((_BYTE *)PoolWithTag + 402) ^= (*((_BYTE *)PoolWithTag + 402) ^ (8 * *(_BYTE *)(v5 + 2))) & 8;
                      v41 = *((_BYTE *)PoolWithTag + 402) & 0xFC;
                      v42 = (v39 ^ (32 * *(_BYTE *)(v5 + 3))) & 0x20 ^ v39;
                      *((_BYTE *)PoolWithTag + 400) = v42;
                      v43 = (v42 ^ (*(_BYTE *)(v5 + 4) << 6)) & 0x40 ^ v42;
                      *((_BYTE *)PoolWithTag + 400) = v43;
                      *((_BYTE *)PoolWithTag + 400) = v43 & 0x7F | (*(_BYTE *)(v5 + 5) << 7);
                      v44 = *((_BYTE *)PoolWithTag + 401) & 0x7F | (*(_BYTE *)(v5 + 7) << 7);
                      *((_BYTE *)PoolWithTag + 401) = v44;
                      *((_BYTE *)PoolWithTag + 402) = v41 | (2 * (*(_DWORD *)(v5 + 24) & 1)) | (*(int *)(v5 + 24) >> 1) & 1;
                      *((_DWORD *)PoolWithTag + 102) = *(_DWORD *)(v5 + 28);
                      *((_BYTE *)PoolWithTag + 401) = v44 ^ (v44 ^ (32 * *(_BYTE *)(v5 + 6))) & 0x20;
                      v45 = *(_DWORD *)(v5 + 32);
                      *((_DWORD *)PoolWithTag + 110) = v45;
                      *((_DWORD *)PoolWithTag + 111) = IppNeighborReachableTicks(v45);
                      v46 = *(unsigned int *)(v5 + 40);
                      if ( (_DWORD)v46 == -1 )
                        *((_DWORD *)PoolWithTag + 113) = -1;
                      else
                        *((_DWORD *)PoolWithTag + 113) = IppMillisecondsToTicks(v46);
                      *((_DWORD *)PoolWithTag + 94) = *(_DWORD *)(v5 + 120);
                      *((_DWORD *)PoolWithTag + 95) = *(_DWORD *)(v5 + 120);
                      *((_DWORD *)PoolWithTag + 112) = v84;
                      *((_DWORD *)PoolWithTag + 123) = *(_DWORD *)(v5 + 44);
                      *((_DWORD *)PoolWithTag + 125) = IppMillisecondsToTicks(*(unsigned int *)(v5 + 216));
                      v50 = 2;
                      *((_BYTE *)PoolWithTag + 403) ^= (*((_BYTE *)PoolWithTag + 403) ^ (32 * *(_BYTE *)(v5 + 184))) & 0x60;
                      v51 = *((_BYTE *)PoolWithTag + 403) ^ (*((_BYTE *)PoolWithTag + 403) ^ (2 * *(_BYTE *)(v5 + 160))) & 2;
                      *((_BYTE *)PoolWithTag + 403) = v51;
                      v52 = v51 ^ v49 & (v51 ^ *(_BYTE *)(v5 + 152));
                      *((_BYTE *)PoolWithTag + 403) = v52;
                      *((_BYTE *)PoolWithTag + 403) = v52 & 0xEF | (16 * (v49 & *(_BYTE *)(v5 + 165) | 6));
                      v53 = *((_BYTE *)PoolWithTag + 404) ^ (*((_BYTE *)PoolWithTag + 404) ^ (4 * *(_BYTE *)(v5 + 221))) & 4;
                      *((_BYTE *)PoolWithTag + 404) = v53;
                      *((_BYTE *)PoolWithTag + 404) = v53 ^ (v53 ^ (32 * *(_BYTE *)(v5 + 228))) & 0x20;
                      v54 = *(_DWORD *)(v5 + 156);
                      *((_WORD *)PoolWithTag + 229) = 8256;
                      v55 = 2 * v54;
                      if ( (unsigned int)(2 * v54) >> 1 != v54 )
                        v55 = v47;
                      *((_DWORD *)PoolWithTag + 193) = v55;
                      PoolWithTag[59] = PoolWithTag + 58;
                      PoolWithTag[58] = PoolWithTag + 58;
                      *((_DWORD *)PoolWithTag + 188) = 3;
                      v56 = *((_DWORD *)PoolWithTag + 188);
                      *((_DWORD *)PoolWithTag + 127) = v48;
                      *((_DWORD *)PoolWithTag + 126) = v10;
                      if ( *(int *)(v9 + 17604) < 3 )
                        v56 = *(_DWORD *)(v9 + 17604);
                      *((_DWORD *)PoolWithTag + 188) = v56;
                      *(_QWORD *)((char *)PoolWithTag + 756) = 0LL;
                      *((_DWORD *)PoolWithTag + 192) = 2;
                      v57 = *((_BYTE *)PoolWithTag + 420) & 0xF7 | (*(_BYTE *)(v5 + 162) != 0 ? 8 : 0);
                      *((_BYTE *)PoolWithTag + 420) = v57;
                      v58 = *(_BYTE *)(v5 + 163) != 0 ? 2 : 0;
                      *((_DWORD *)PoolWithTag + 103) = -1;
                      *((_BYTE *)PoolWithTag + 420) = v57 & 0xFD | v58;
                      v59 = *(_DWORD *)(v5 + 224);
                      v60 = (_DWORD *)(v5 + 64);
                      *((_DWORD *)PoolWithTag + 246) = v59;
                      PoolWithTag[111] = PoolWithTag + 110;
                      PoolWithTag[110] = PoolWithTag + 110;
                      do
                      {
                        v61 = (unsigned int)(v50 - 2);
                        v62 = v50;
                        v50 += v49;
                        v63 = (v62 << 28) | *((_DWORD *)PoolWithTag + v61 + 194) & 0xFFFFFFF;
                        *((_DWORD *)PoolWithTag + v61 + 194) = v63;
                        v64 = *v60++ ^ v63;
                        *((_DWORD *)PoolWithTag + v61 + 194) = v63 ^ v64 & 0xFFFFFFF;
                      }
                      while ( v50 < 14 );
                      if ( *(_DWORD *)(a3 + 20) == 24
                        || (*((_DWORD *)PoolWithTag + 245) = *(_DWORD *)(a3 + 4),
                            v14 = IppInitializeIpsServiceChain(PoolWithTag, (_OWORD *)(a3 + 280)),
                            v14 >= 0) )
                      {
                        *((_BYTE *)PoolWithTag + 404) ^= (*((_BYTE *)PoolWithTag + 404) ^ (2
                                                                                         * TcpipEvaluateNlFilter(*(_DWORD *)a1))) & 2;
                        if ( (*(_DWORD *)(a3 + 36) & 0x1000) != 0 )
                          IppSetAoAcWolStateHelper(PoolWithTag, (__int64 *)va);
                        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v9 + 17752), &LockHandle);
                        while ( *(_DWORD *)(v9 + 17760) )
                          ;
                        if ( (int)NetioAllocateOpaquePerProcessorContext(
                                    PoolWithTag[109],
                                    64LL,
                                    1718177865LL,
                                    (unsigned int)dword_1C01F71C0,
                                    0LL,
                                    0LL,
                                    0LL) >= 0 )
                        {
                          MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
                          if ( MaximumProcessorCount > 1 )
                          {
                            v66 = 1LL;
                            v67 = MaximumProcessorCount - 1;
                            do
                            {
                              v68 = (_QWORD *)PoolWithTag[109];
                              if ( !v68[v66] )
                                v68[v66] = *v68;
                              ++v66;
                              --v67;
                            }
                            while ( v67 );
                          }
                          for ( i = *(_QWORD **)(v9 + 17768);
                                i != (_QWORD *)(v9 + 17768) && memcmp(i - 17, PoolWithTag + 2, 8uLL) <= 0;
                                i = (_QWORD *)*i )
                          {
                            ;
                          }
                          ++*(_DWORD *)(v9 + 17784);
                          v70 = PoolWithTag + 19;
                          v71 = (_QWORD *)i[1];
                          if ( (_QWORD *)*v71 != i )
                            __fastfail(3u);
                          *v70 = i;
                          PoolWithTag[20] = v71;
                          *v71 = v70;
                          i[1] = v70;
                          KeReleaseInStackQueuedSpinLock(&LockHandle);
                          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 144), &LockHandle);
                          while ( *(_DWORD *)(a1 + 152) )
                            ;
                          for ( j = *(_QWORD **)(a1 + 160);
                                j != (_QWORD *)(a1 + 160) && memcmp(j - 19, PoolWithTag + 2, 8uLL) <= 0;
                                j = (_QWORD *)*j )
                          {
                            ;
                          }
                          ++*(_DWORD *)(a1 + 176);
                          v73 = PoolWithTag + 21;
                          v74 = (_QWORD *)j[1];
                          if ( (_QWORD *)*v74 != j )
                            __fastfail(3u);
                          PoolWithTag[22] = v74;
                          *v73 = j;
                          *v74 = v73;
                          j[1] = v73;
                          KeReleaseInStackQueuedSpinLock(&LockHandle);
                          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                            && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
                          {
                            McTemplateK0qqqqq(
                              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                              (unsigned int)&IP_INTERFACE_CREATION,
                              (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
                              *(_DWORD *)(a2 + 8),
                              *(_DWORD *)a1,
                              *(_WORD *)(v9 + 28),
                              *(_DWORD *)(PoolWithTag[5] + 28LL),
                              v14);
                          }
                          LOBYTE(v75) = v88;
                          if ( (_BYTE)v88 )
                            IppScheduleWolWorkItem(PoolWithTag, 0LL, v75);
                          return PoolWithTag;
                        }
                        KeReleaseInStackQueuedSpinLock(&LockHandle);
                        IppCleanupIpsServiceChain(PoolWithTag);
                        IppUninitializeIpsServiceChain(PoolWithTag);
                      }
                      IoFreeWorkItem((PIO_WORKITEM)PoolWithTag[93]);
                    }
                    v77 = (void *)PoolWithTag[92];
                    RtlCleanupTimerWheel(v77);
                    ExFreePoolWithTag(v77, 0);
                  }
                  v78 = (void *)PoolWithTag[91];
                  RtlCleanupTimerWheel(v78);
                  ExFreePoolWithTag(v78, 0);
                }
                v79 = (void *)PoolWithTag[90];
                RtlCleanupTimerWheel(v79);
                ExFreePoolWithTag(v79, 0);
              }
              v80 = (void *)PoolWithTag[89];
              RtlCleanupTimerWheel(v80);
              ExFreePoolWithTag(v80, 0);
            }
            v81 = (void *)PoolWithTag[88];
            RtlCleanupTimerWheel(v81);
            ExFreePoolWithTag(v81, 0);
          }
          if ( !PoolWithTag[85] )
            ExFreePoolWithTag((PVOID)PoolWithTag[84], 0);
          if ( !PoolWithTag[82] )
            ExFreePoolWithTag((PVOID)PoolWithTag[81], 0);
          if ( !PoolWithTag[79] )
            ExFreePoolWithTag((PVOID)PoolWithTag[78], 0);
          if ( !PoolWithTag[76] )
            ExFreePoolWithTag((PVOID)PoolWithTag[75], 0);
          v82 = (void *)PoolWithTag[41];
          RtlCleanupTimerWheel(v82);
          ExFreePoolWithTag(v82, 0);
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
    v14 = -1073741670;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    McTemplateK0qqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_INTERFACE_CREATION,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)a1,
      *(_WORD *)(v9 + 28),
      *(_DWORD *)(v7 + 28),
      v14);
  return 0LL;
}
