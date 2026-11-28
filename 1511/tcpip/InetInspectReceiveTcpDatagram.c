/*
 * XREFs of InetInspectReceiveTcpDatagram @ 0x1C0042BE0
 * Callers:
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 *     TcpTcbReceive @ 0x1C0040060 (TcpTcbReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00B5FEC (TcpTimeWaitTcbReceive.c)
 *     TcpInspectListenerReceive @ 0x1C012BA1C (TcpInspectListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C012BCC4 (TcpSynTcbReceive.c)
 * Callees:
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C0001310 (WfpAleCanPermitTcpDatagramGroup.c)
 *     WfpGetProfileIdFromInterface @ 0x1C005328C (WfpGetProfileIdFromInterface.c)
 *     AleInspectTcpDatagram @ 0x1C0054CB4 (AleInspectTcpDatagram.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0071020 (WfpTlShimInspectRecvTcpDatagram.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C00BABFC (AleEdgeIFsUpdateOriginalProfileId.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C0133D00 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013610C (WfpTlShimInspectStreamPacket.c)
 */

__int64 __fastcall InetInspectReceiveTcpDatagram(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8,
        _BYTE *a9)
{
  unsigned int v10; // esi
  __int64 *v11; // r15
  char v12; // bl
  ULONG CurrentProcessorNumber; // eax
  __int64 DpcTimeCount; // rcx
  unsigned __int64 v15; // rdx
  int *v16; // rdi
  int v17; // eax
  int *v18; // rax
  unsigned __int16 v19; // di
  __int64 v20; // rcx
  int v21; // edx
  int v22; // esi
  int v23; // edx
  char v24; // r15
  __int64 v25; // rcx
  unsigned int ProfileIdFromInterface; // r15d
  __int64 v27; // r8
  __int64 v28; // r9
  bool v29; // cl
  _QWORD *v30; // rdi
  char updated; // al
  char v32; // r13
  __int64 v33; // r12
  _QWORD *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  _DWORD *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  int *v41; // rbx
  int v42; // eax
  _DWORD *v43; // rcx
  ULONG v44; // eax
  char v47; // [rsp+52h] [rbp-B6h]
  int v50; // [rsp+58h] [rbp-B0h]
  int v51; // [rsp+5Ch] [rbp-ACh] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-A8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+78h] [rbp-90h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v54; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v55[16]; // [rsp+A8h] [rbp-60h] BYREF

  v10 = 1;
  v11 = 0LL;
  v12 = *(_BYTE *)(a6 + 17);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v15 = 0xFFFFF78000000008uLL;
  v16 = *(int **)(gWfpPerProContext + 72 * CurrentProcessorNumber);
  v17 = *v16;
  if ( *v16 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v18 = v16 + 8;
    goto LABEL_9;
  }
  switch ( v17 )
  {
    case 0:
      *v16 = 3;
      *((_QWORD *)v16 + 7) = 0LL;
      v18 = v16 + 14;
      *((_QWORD *)v16 + 8) = 0LL;
      *((_QWORD *)v16 + 9) = 0LL;
      *((_QWORD *)v16 + 10) = 0LL;
      *((_QWORD *)v16 + 11) = 0LL;
      *((_QWORD *)v16 + 12) = 0LL;
      *((_QWORD *)v16 + 1) = 0LL;
      *((_QWORD *)v16 + 2) = 0LL;
      *((_QWORD *)v16 + 3) = 0LL;
      *((_QWORD *)v16 + 4) = 0LL;
      *((_QWORD *)v16 + 5) = 0LL;
      *((_QWORD *)v16 + 6) = 0LL;
      v16[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_9;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v18 = v16 + 4;
      goto LABEL_9;
    case 3:
      ++v16[26];
      v18 = v16 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
LABEL_9:
      *((_QWORD *)v18 + 2) = DpcTimeCount;
      break;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a6 + 8) + 136LL) & 0x400000) != 0
    || gWfpIPSecDispatchTable && (int)gWfpIPSecDispatchTable(DpcTimeCount, v15) > 0 )
  {
    v19 = a2;
    goto LABEL_34;
  }
  v19 = a2;
  if ( (*(_BYTE *)(a6 + 16) & 1) != 0 )
  {
    if ( a2 == 2 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
        goto LABEL_34;
LABEL_19:
      if ( !(unsigned int)KfdIsLayerEmpty(12LL) )
        goto LABEL_34;
      goto LABEL_22;
    }
    if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
      goto LABEL_34;
  }
  if ( a2 == 2 )
    goto LABEL_19;
  if ( !(unsigned int)KfdIsLayerEmpty(14LL) )
    goto LABEL_34;
LABEL_22:
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    if ( !a1 || a7 )
      goto LABEL_92;
    if ( a2 == 2 )
    {
      v20 = (*(_DWORD *)(a1 + 32) & 0x100000) != 0 ? 48LL : 44LL;
    }
    else
    {
      v20 = 50LL;
      if ( (*(_DWORD *)(a1 + 32) & 0x100000) == 0 )
        v20 = 46LL;
    }
    if ( (unsigned __int8)KfdIsLayerEmpty(v20) )
      goto LABEL_92;
LABEL_37:
    if ( a9 && *a9 )
    {
      v10 = 1;
      goto LABEL_92;
    }
    if ( a6 == a5 && a1 )
    {
      if ( !v11 )
        goto LABEL_48;
      if ( !*((_BYTE *)v11 + 1) && WfpAleCanPermitTcpDatagramGroup(a1, v21, a5) )
      {
        *a9 = 1;
        v10 = 1;
        goto LABEL_92;
      }
    }
    if ( v11 )
    {
      v22 = *((_DWORD *)v11 + 1);
      v23 = *((_DWORD *)v11 + 3);
      v24 = *((_BYTE *)v11 + 2);
      goto LABEL_90;
    }
LABEL_48:
    v25 = *(_QWORD *)(a6 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v25 + 40) + 20LL) == 131 )
      ProfileIdFromInterface = WfpGetProfileIdFromInterface(v25, v21, *(_QWORD *)(a6 + 32), 0, *(_QWORD *)(a6 + 8));
    else
      ProfileIdFromInterface = *(_DWORD *)(v25 + 48);
    v22 = 0;
    KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a1 + 384), &v51);
    v23 = v51;
    v50 = v51;
    v29 = *(_DWORD *)(a1 + 376) != v51;
    v47 = v29;
    if ( (*(_DWORD *)(a1 + 36) & 0x80000) != 0 )
    {
      v22 = 512;
      _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFF7FFFF);
    }
    if ( v29 )
      v22 |= 1u;
    v30 = (_QWORD *)(a1 + 272);
    LOBYTE(v27) = (*(_BYTE *)(a1 + 296) & 1) != 0 && ProfileIdFromInterface != *(_DWORD *)(a1 + 300);
    if ( (*(_DWORD *)(a1 + 36) & 0x8000) != 0 )
    {
      if ( ProfileIdFromInterface )
      {
        updated = AleEdgeIFsUpdateOriginalProfileId(a1 + 272, ProfileIdFromInterface, v27, v28);
        v23 = v50;
        if ( updated )
          _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFF7FFF);
      }
    }
    if ( (_BYTE)v27 )
      v22 |= 8u;
    if ( (*(_DWORD *)(a1 + 32) & 0x100000) == 0 && (*(_DWORD *)(a1 + 36) & 0x800) != 0 )
    {
      v22 |= 0x80u;
      _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFFF7FF);
    }
    v32 = 0;
    v33 = *(_QWORD *)(*(_QWORD *)(a6 + 56) + 16LL);
    if ( (*(_BYTE *)(a1 + 296) & 1) == 0 )
    {
      v24 = v47;
      goto LABEL_86;
    }
    if ( *(_DWORD *)(a1 + 304) == v23 && *v30 == v33 && (v24 = *(_BYTE *)(a1 + 288)) != 0 )
    {
      if ( *(_DWORD *)(a1 + 304) == v23 )
      {
LABEL_88:
        if ( !v22 )
        {
          v23 = v51;
          v22 = 0;
          goto LABEL_108;
        }
        v19 = a2;
LABEL_90:
        if ( v22 )
        {
LABEL_91:
          v10 = AleInspectTcpDatagram(a1, v19, a3, a4, a6, 0LL, a8, v23, v22, v24);
          goto LABEL_92;
        }
LABEL_108:
        v19 = a2;
        if ( v24 == 1 )
        {
          v10 = 1;
          goto LABEL_92;
        }
        goto LABEL_91;
      }
    }
    else
    {
      v24 = v47;
    }
    RtlAcquireWriteLock(a1, &LockHandle);
    if ( *(_DWORD *)(a1 + 304) == v50 )
    {
      if ( *v30 != v33 )
      {
        v34 = *(_QWORD **)(a1 + 280);
        if ( !v34 )
          goto LABEL_83;
        while ( *(v34 - 1) != v33 )
        {
          v34 = (_QWORD *)*v34;
          if ( !v34 )
            goto LABEL_83;
        }
      }
      v32 = 0;
      if ( *(_BYTE *)(a1 + 288) )
      {
        v32 = 1;
        v24 = *(_BYTE *)(a1 + 288);
      }
    }
LABEL_83:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v32 )
    {
LABEL_87:
      v23 = v50;
      goto LABEL_88;
    }
LABEL_86:
    v22 |= 2u;
    goto LABEL_87;
  }
LABEL_34:
  v10 = WfpTlShimInspectRecvTcpDatagram(a1, a5, a6, a7, a8, (__int64)a9, (__int64)v55);
  *(_DWORD *)(*(_QWORD *)(a6 + 8) + 136LL) |= 0x2000000u;
  if ( v10 != 1 )
  {
    v12 |= 8u;
    goto LABEL_96;
  }
  v11 = (__int64 *)v55;
  if ( !v55[0] )
    goto LABEL_37;
LABEL_92:
  v35 = 70LL;
  if ( v19 != 2 )
    v35 = 71LL;
  if ( !(unsigned __int8)KfdIsLayerEmpty(v35) )
    v10 = WfpTlShimInspectStreamPacket(a1, a6, 0LL, a8);
LABEL_96:
  *(_DWORD *)(*(_QWORD *)(a6 + 8) + 136LL) &= ~0x800000u;
  if ( v10 == 1 )
  {
    v36 = *(_QWORD *)(a6 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v36 + 40) + 20LL) == 131 )
    {
      if ( a1 )
        WfpAleCheckAndMarkTcpFlowEdgeTraversed(v36, a1);
    }
  }
  v37 = *(_QWORD *)(a6 + 8);
  if ( (*(_DWORD *)(v37 + 136) & 0x2000000) != 0 )
    v12 |= 1u;
  v38 = (_DWORD *)WfpNblInfoGet(v37);
  if ( v38 && (*v38 & 1) != 0 )
    v12 |= 4u;
  *(_BYTE *)(a6 + 17) = v12;
  if ( v10 == 2 )
  {
    v40 = *(_QWORD *)(a6 + 8);
    LOBYTE(v39) = 1;
    *(_QWORD *)(a6 + 72) = 0LL;
    NetioDereferenceNetBufferList(v40, v39);
    *(_QWORD *)(a6 + 8) = 0LL;
  }
  else if ( v10 == 3 )
  {
    *(_DWORD *)(*(_QWORD *)(a6 + 8) + 140LL) = -1073741790;
  }
  v41 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v42 = *v41;
  if ( *v41 == 1 )
  {
    memset(&v54, 0, sizeof(v54));
    KeQueryDpcWatchdogInformation(&v54);
    v44 = v54.DpcTimeCount;
    v43 = v41 + 8;
    goto LABEL_119;
  }
  if ( v42 == 2 )
  {
    v43 = v41 + 4;
    v44 = MEMORY[0xFFFFF78000000008];
LABEL_119:
    v43[6] += v44 - v43[4];
    return v10;
  }
  if ( v42 == 3 )
  {
    --v41[26];
    v43 = v41 + 14;
    v44 = MEMORY[0xFFFFF78000000008];
    if ( !v41[26] )
      *v41 = 0;
    goto LABEL_119;
  }
  return v10;
}
