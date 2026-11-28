/*
 * XREFs of InetInspectReceiveTcpDatagram @ 0x1C00274E0
 * Callers:
 *     TcpTcbReceive @ 0x1C0024D80 (TcpTcbReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C007754C (TcpTimeWaitTcbReceive.c)
 *     TcpListenerReceive @ 0x1C007F1C0 (TcpListenerReceive.c)
 *     TcpInspectListenerReceive @ 0x1C013059C (TcpInspectListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C013085C (TcpSynTcbReceive.c)
 * Callees:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C00196C8 (WfpTlShimInspectRecvTcpDatagram.c)
 *     AleIsReauthNeeded @ 0x1C0027980 (AleIsReauthNeeded.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0059870 (WfpGetProfileIdFromInterface.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C007979C (WfpAleCanPermitTcpDatagramGroup.c)
 *     AleInspectTcpDatagram @ 0x1C00A3F2C (AleInspectTcpDatagram.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C013A97C (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C013CCC4 (WfpTlShimInspectStreamPacket.c)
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
  __int64 v10; // rbp
  unsigned int v12; // esi
  char v13; // bl
  int *v14; // r14
  int v15; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v17; // rbp
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 *v21; // r14
  __int64 v22; // rcx
  char IsReauthNeeded; // al
  int v24; // edx
  bool v25; // zf
  char v26; // al
  int v27; // ecx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  _DWORD *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  int *v34; // rbx
  int v35; // eax
  ULONG v36; // eax
  _DWORD *v37; // rcx
  __int64 v39; // rcx
  char v40; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 v41; // [rsp+52h] [rbp-B6h]
  unsigned __int16 v42; // [rsp+54h] [rbp-B4h]
  int v43; // [rsp+58h] [rbp-B0h] BYREF
  int v44; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v45; // [rsp+60h] [rbp-A8h]
  __int64 *v46; // [rsp+68h] [rbp-A0h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+70h] [rbp-98h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v48; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v49[16]; // [rsp+A0h] [rbp-68h] BYREF

  v10 = a5;
  v41 = a4;
  v12 = 1;
  v13 = *(_BYTE *)(a6 + 17);
  v42 = a3;
  v45 = a5;
  v46 = 0LL;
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
  v10 = v45;
LABEL_4:
  if ( (*(_DWORD *)(*(_QWORD *)(a6 + 8) + 136LL) & 0x400000) != 0 )
    goto LABEL_51;
  if ( gWfpIPSecDispatchTable )
  {
    v18 = gWfpIPSecDispatchTable == IpSecGetRequireSecurityConnectionCount
        ? gIPSecRequireSecurityConnectionCount
        : gWfpIPSecDispatchTable();
    if ( v18 > 0 )
      goto LABEL_51;
  }
  if ( (*(_BYTE *)(a6 + 16) & 1) == 0 )
  {
LABEL_10:
    if ( a2 == 2 )
      goto LABEL_11;
    if ( (unsigned int)KfdIsLayerEmpty(14LL) )
      goto LABEL_12;
LABEL_51:
    v12 = WfpTlShimInspectRecvTcpDatagram(a1, a2, v42, v41, v10, a6, a7, a8, a9, (__int64)v49);
    *(_DWORD *)(*(_QWORD *)(a6 + 8) + 136LL) |= 0x2000000u;
    if ( v12 != 1 )
    {
      v13 |= 8u;
      goto LABEL_35;
    }
    v21 = (__int64 *)v49;
    if ( v49[0] )
      goto LABEL_31;
    goto LABEL_20;
  }
  if ( a2 != 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
      goto LABEL_51;
    goto LABEL_10;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
    goto LABEL_51;
LABEL_11:
  if ( !(unsigned int)KfdIsLayerEmpty(12LL) )
    goto LABEL_51;
LABEL_12:
  if ( !(unsigned int)KfdIsLayerEmpty(78LL) )
    goto LABEL_51;
  if ( !a1 || a7 )
    goto LABEL_31;
  if ( a2 == 2 )
    v19 = (*(_DWORD *)(a1 + 32) & 0x100000) != 0 ? 48LL : 44LL;
  else
    v19 = (*(_DWORD *)(a1 + 32) & 0x100000) != 0 ? 50LL : 46LL;
  if ( (unsigned __int8)KfdIsLayerEmpty(v19) )
    goto LABEL_31;
  v21 = v46;
LABEL_20:
  if ( a9 && *a9 )
  {
    v12 = 1;
  }
  else
  {
    if ( a6 != v10 || !a1 )
      goto LABEL_47;
    if ( !v21 )
      goto LABEL_25;
    if ( *((_BYTE *)v21 + 1) || !(unsigned __int8)WfpAleCanPermitTcpDatagramGroup(a1, v20, v10) )
    {
LABEL_47:
      if ( v21 )
      {
        v27 = *((_DWORD *)v21 + 1);
        v24 = *((_DWORD *)v21 + 3);
        v26 = *((_BYTE *)v21 + 2);
        goto LABEL_64;
      }
LABEL_25:
      v22 = *(_QWORD *)(a6 + 56);
      if ( *(_DWORD *)(*(_QWORD *)(v22 + 40) + 20LL) == 131 )
        WfpGetProfileIdFromInterface(v22, v20, *(_QWORD *)(a6 + 32), 0, *(_QWORD *)(a6 + 8));
      IsReauthNeeded = AleIsReauthNeeded((PKSPIN_LOCK)a1, (__int64)&v44, (__int64)&v43, (__int64)&v40);
      v24 = v43;
      v25 = IsReauthNeeded == 0;
      v26 = v40;
      if ( v25 )
      {
        v27 = 0;
        goto LABEL_29;
      }
      v27 = v44;
LABEL_64:
      if ( v27 )
      {
LABEL_65:
        v12 = AleInspectTcpDatagram(a1, a2, v42, v41, a6, 0LL, a8, v24, v27, v26);
        goto LABEL_31;
      }
LABEL_29:
      if ( v26 == 1 )
      {
        v12 = 1;
        goto LABEL_31;
      }
      goto LABEL_65;
    }
    *a9 = 1;
    v12 = 1;
  }
LABEL_31:
  if ( a2 == 2 )
    v28 = 70LL;
  else
    v28 = 71LL;
  if ( !(unsigned __int8)KfdIsLayerEmpty(v28) )
    v12 = WfpTlShimInspectStreamPacket(a1, a2, v42, v41, a6, 0LL, a8);
LABEL_35:
  *(_DWORD *)(*(_QWORD *)(a6 + 8) + 136LL) &= ~0x800000u;
  if ( v12 == 1 )
  {
    v29 = *(_QWORD *)(a6 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v29 + 40) + 20LL) == 131 )
    {
      if ( a1 )
        WfpAleCheckAndMarkTcpFlowEdgeTraversed(v29, a1);
    }
  }
  v30 = *(_QWORD *)(a6 + 8);
  if ( (*(_DWORD *)(v30 + 136) & 0x2000000) != 0 )
    v13 |= 1u;
  v31 = (_DWORD *)WfpNblInfoGet(v30);
  if ( v31 && (*v31 & 1) != 0 )
    v13 |= 4u;
  *(_BYTE *)(a6 + 17) = v13;
  if ( v12 == 2 )
  {
    v39 = *(_QWORD *)(a6 + 8);
    LOBYTE(v32) = 1;
    *(_QWORD *)(a6 + 72) = 0LL;
    NetioDereferenceNetBufferList(v39, v32, v33);
    *(_QWORD *)(a6 + 8) = 0LL;
  }
  else if ( v12 == 3 )
  {
    *(_DWORD *)(*(_QWORD *)(a6 + 8) + 140LL) = -1073741790;
  }
  v34 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v35 = *v34;
  if ( *v34 == 1 )
  {
    memset(&v48, 0, sizeof(v48));
    KeQueryDpcWatchdogInformation(&v48);
    v36 = v48.DpcTimeCount;
    v37 = v34 + 8;
  }
  else if ( v35 == 2 )
  {
    v37 = v34 + 4;
    v36 = MEMORY[0xFFFFF78000000008];
  }
  else
  {
    if ( v35 != 3 )
      return v12;
    --v34[26];
    v37 = v34 + 14;
    v36 = MEMORY[0xFFFFF78000000008];
    if ( !v34[26] )
      *v34 = 0;
  }
  v37[6] += v36 - v37[4];
  return v12;
}
