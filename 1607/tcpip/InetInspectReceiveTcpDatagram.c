/*
 * XREFs of InetInspectReceiveTcpDatagram @ 0x1C00453A0
 * Callers:
 *     TcpTimeWaitTcbReceive @ 0x1C0001990 (TcpTimeWaitTcbReceive.c)
 *     TcpTcbReceive @ 0x1C0042C80 (TcpTcbReceive.c)
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     TcpInspectListenerReceive @ 0x1C0132194 (TcpInspectListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C0132560 (TcpSynTcbReceive.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     AleInspectTcpDatagram @ 0x1C0017524 (AleInspectTcpDatagram.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C001D700 (WfpAleCanPermitTcpDatagramGroup.c)
 *     WfpGetProfileIdFromInterface @ 0x1C001E538 (WfpGetProfileIdFromInterface.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C002B0F4 (WfpTlShimInspectRecvTcpDatagram.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C013BD94 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013E3A0 (WfpTlShimInspectStreamPacket.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C014EE50 (AleEdgeIFsUpdateOriginalProfileId.c)
 */

__int64 __fastcall InetInspectReceiveTcpDatagram(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8,
        _BYTE *a9)
{
  __int64 v10; // r14
  unsigned int v11; // esi
  __int64 *v12; // r13
  char v13; // bl
  int *v14; // r15
  int v15; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v17; // r14
  int v18; // eax
  __int16 v19; // r15
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int ProfileIdFromInterface; // r14d
  int v24; // r15d
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned int v27; // r12d
  bool v28; // cl
  _QWORD *v29; // rsi
  __int64 v30; // r13
  char v31; // r14
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  _DWORD *v35; // rax
  __int64 v36; // rdx
  int *v37; // rbx
  int v38; // eax
  ULONG v39; // eax
  _DWORD *v40; // rcx
  char v42; // r13
  _QWORD *v43; // rax
  __int64 v44; // rcx
  int v45; // [rsp+40h] [rbp-D8h]
  char v46; // [rsp+50h] [rbp-C8h]
  unsigned int v50; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v51; // [rsp+60h] [rbp-B8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-B0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+80h] [rbp-98h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v54; // [rsp+98h] [rbp-80h] BYREF
  _BYTE v55[16]; // [rsp+B0h] [rbp-68h] BYREF

  v10 = a5;
  v11 = 1;
  v12 = 0LL;
  v13 = *(_BYTE *)(a6 + 17);
  v51 = a5;
  v14 = *(int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v15 = *v14;
  if ( *v14 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v17 = v14 + 8;
  }
  else if ( v15 )
  {
    if ( v15 == 2 )
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v17 = v14 + 4;
    }
    else
    {
      if ( v15 != 3 )
        goto LABEL_4;
      ++v14[26];
      v17 = v14 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
  }
  else
  {
    *v14 = 3;
    v17 = v14 + 14;
    memset(v14 + 14, 0, 0x30uLL);
    memset(v14 + 2, 0, 0x30uLL);
    v14[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *((_QWORD *)v17 + 2) = DpcTimeCount;
  v10 = v51;
LABEL_4:
  if ( (*(_DWORD *)(*(_QWORD *)(a6 + 8) + 136LL) & 0x400000) != 0
    || gWfpIPSecDispatchTable
    && (gWfpIPSecDispatchTable != IpSecGetRequireSecurityConnectionCount
      ? (v18 = gWfpIPSecDispatchTable())
      : (v18 = gIPSecRequireSecurityConnectionCount),
        v18 > 0) )
  {
    v19 = a2;
    goto LABEL_66;
  }
  v19 = a2;
  if ( (*(_BYTE *)(a6 + 16) & 1) == 0 )
  {
LABEL_10:
    if ( a2 == 2 )
      goto LABEL_11;
    if ( (unsigned int)KfdIsLayerEmpty(14LL) )
      goto LABEL_12;
LABEL_66:
    v11 = WfpTlShimInspectRecvTcpDatagram(a1, v19, a3, a4, v10, a6, a7, a8, a9, (__int64)v55);
    *(_DWORD *)(*(_QWORD *)(a6 + 8) + 136LL) |= 0x2000000u;
    if ( v11 != 1 )
    {
      v13 |= 8u;
      goto LABEL_51;
    }
    v12 = (__int64 *)v55;
    if ( v55[0] )
      goto LABEL_47;
    goto LABEL_19;
  }
  if ( a2 != 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
      goto LABEL_66;
    goto LABEL_10;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
    goto LABEL_66;
LABEL_11:
  if ( !(unsigned int)KfdIsLayerEmpty(12LL) )
    goto LABEL_66;
LABEL_12:
  if ( !(unsigned int)KfdIsLayerEmpty(78LL) )
    goto LABEL_66;
  if ( !a1 || a7 )
    goto LABEL_47;
  if ( a2 == 2 )
    v20 = (*(_DWORD *)(a1 + 32) & 0x100000) != 0 ? 48LL : 44LL;
  else
    v20 = (*(_DWORD *)(a1 + 32) & 0x100000) != 0 ? 50LL : 46LL;
  if ( (unsigned __int8)KfdIsLayerEmpty(v20) )
    goto LABEL_47;
LABEL_19:
  if ( a9 && *a9 )
  {
    v11 = 1;
  }
  else
  {
    if ( a6 != v10 || !a1 )
      goto LABEL_63;
    if ( !v12 )
      goto LABEL_24;
    if ( *((_BYTE *)v12 + 1) || !WfpAleCanPermitTcpDatagramGroup(a1, v21, v10) )
    {
LABEL_63:
      if ( v12 )
      {
        v24 = *((_DWORD *)v12 + 1);
        v27 = *((_DWORD *)v12 + 3);
        v31 = *((_BYTE *)v12 + 2);
        goto LABEL_91;
      }
LABEL_24:
      v22 = *(_QWORD *)(a6 + 56);
      if ( *(_DWORD *)(*(_QWORD *)(v22 + 40) + 20LL) == 131 )
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(v22, v21, *(_QWORD *)(a6 + 32), 0LL, *(_QWORD *)(a6 + 8));
      else
        ProfileIdFromInterface = *(_DWORD *)(v22 + 48);
      v24 = 0;
      KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a1 + 384), &v50);
      v27 = v50;
      v28 = *(_DWORD *)(a1 + 376) != v50;
      v46 = v28;
      if ( (*(_DWORD *)(a1 + 36) & 0x80000) != 0 )
      {
        v24 = 512;
        _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFF7FFFF);
      }
      if ( v28 )
        v24 |= 1u;
      v29 = (_QWORD *)(a1 + 272);
      LOBYTE(v25) = (*(_BYTE *)(a1 + 296) & 1) != 0 && ProfileIdFromInterface != *(_DWORD *)(a1 + 300);
      if ( (*(_DWORD *)(a1 + 36) & 0x8000) != 0
        && ProfileIdFromInterface
        && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(a1 + 272, ProfileIdFromInterface, v25, v26) )
      {
        _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFF7FFF);
      }
      if ( (_BYTE)v25 )
        v24 |= 8u;
      if ( (*(_DWORD *)(a1 + 32) & 0x100000) == 0 && (*(_DWORD *)(a1 + 36) & 0x800) != 0 )
      {
        v24 |= 0x80u;
        _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFFF7FF);
      }
      v30 = *(_QWORD *)(*(_QWORD *)(a6 + 56) + 16LL);
      if ( (*(_BYTE *)(a1 + 296) & 1) == 0 )
      {
        v31 = v46;
LABEL_90:
        v24 |= 2u;
LABEL_43:
        if ( !v24 )
        {
          v27 = v50;
          goto LABEL_45;
        }
LABEL_91:
        if ( v24 )
        {
LABEL_92:
          v45 = v24;
          v19 = a2;
          v11 = AleInspectTcpDatagram(a1, a2, a3, a4, (_QWORD *)a6, 0LL, a8, v27, v45, v31);
          goto LABEL_47;
        }
LABEL_45:
        if ( v31 == 1 )
        {
          v19 = a2;
          v11 = 1;
          goto LABEL_47;
        }
        goto LABEL_92;
      }
      if ( *(_DWORD *)(a1 + 304) == v27 && *v29 == v30 && (v31 = *(_BYTE *)(a1 + 288)) != 0 )
      {
        if ( *(_DWORD *)(a1 + 304) == v27 )
          goto LABEL_43;
      }
      else
      {
        v31 = v46;
      }
      RtlAcquireWriteLock(a1, &LockHandle);
      if ( *(_DWORD *)(a1 + 304) != v27 )
        goto LABEL_88;
      if ( *v29 != v30 )
      {
        v43 = *(_QWORD **)(a1 + 280);
        if ( !v43 )
        {
LABEL_88:
          v42 = 0;
          goto LABEL_89;
        }
        while ( *(v43 - 1) != v30 )
        {
          v43 = (_QWORD *)*v43;
          if ( !v43 )
            goto LABEL_88;
        }
      }
      v42 = 0;
      if ( *(_BYTE *)(a1 + 288) )
      {
        v31 = *(_BYTE *)(a1 + 288);
        v42 = 1;
      }
LABEL_89:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v42 )
        goto LABEL_43;
      goto LABEL_90;
    }
    *a9 = 1;
    v11 = 1;
  }
LABEL_47:
  if ( v19 == 2 )
    v32 = 70LL;
  else
    v32 = 71LL;
  if ( !(unsigned __int8)KfdIsLayerEmpty(v32) )
    v11 = WfpTlShimInspectStreamPacket(a1, a6, 0LL, a8);
LABEL_51:
  *(_DWORD *)(*(_QWORD *)(a6 + 8) + 136LL) &= ~0x800000u;
  if ( v11 == 1 )
  {
    v33 = *(_QWORD *)(a6 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v33 + 40) + 20LL) == 131 )
    {
      if ( a1 )
        WfpAleCheckAndMarkTcpFlowEdgeTraversed(v33, a1);
    }
  }
  v34 = *(_QWORD *)(a6 + 8);
  if ( (*(_DWORD *)(v34 + 136) & 0x2000000) != 0 )
    v13 |= 1u;
  v35 = (_DWORD *)WfpNblInfoGet(v34);
  if ( v35 && (*v35 & 1) != 0 )
    v13 |= 4u;
  *(_BYTE *)(a6 + 17) = v13;
  if ( v11 == 2 )
  {
    v44 = *(_QWORD *)(a6 + 8);
    LOBYTE(v36) = 1;
    *(_QWORD *)(a6 + 72) = 0LL;
    NetioDereferenceNetBufferList(v44, v36);
    *(_QWORD *)(a6 + 8) = 0LL;
  }
  else if ( v11 == 3 )
  {
    *(_DWORD *)(*(_QWORD *)(a6 + 8) + 140LL) = -1073741790;
  }
  v37 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v38 = *v37;
  if ( *v37 == 1 )
  {
    memset(&v54, 0, sizeof(v54));
    KeQueryDpcWatchdogInformation(&v54);
    v39 = v54.DpcTimeCount;
    v40 = v37 + 8;
  }
  else if ( v38 == 2 )
  {
    v40 = v37 + 4;
    v39 = MEMORY[0xFFFFF78000000008];
  }
  else
  {
    if ( v38 != 3 )
      return v11;
    --v37[26];
    v40 = v37 + 14;
    v39 = MEMORY[0xFFFFF78000000008];
    if ( !v37[26] )
      *v37 = 0;
  }
  v40[6] += v39 - v40[4];
  return v11;
}
