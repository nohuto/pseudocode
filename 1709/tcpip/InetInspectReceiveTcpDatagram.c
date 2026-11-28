/*
 * XREFs of InetInspectReceiveTcpDatagram @ 0x1C00578E0
 * Callers:
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 *     TcpListenerReceive @ 0x1C008CD9C (TcpListenerReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C009D914 (TcpTimeWaitTcbReceive.c)
 *     TcpInspectListenerReceive @ 0x1C0136D54 (TcpInspectListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C0137058 (TcpSynTcbReceive.c)
 * Callees:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C003CDF8 (WfpTlShimInspectRecvTcpDatagram.c)
 *     AleIsReauthNeeded @ 0x1C0057D80 (AleIsReauthNeeded.c)
 *     AleInspectTcpDatagram @ 0x1C0067364 (AleInspectTcpDatagram.c)
 *     WfpGetProfileIdFromInterface @ 0x1C00968E4 (WfpGetProfileIdFromInterface.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C0142A1C (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0146754 (WfpTlShimInspectStreamPacket.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C014E3F0 (WfpAleCanPermitTcpDatagramGroup.c)
 */

__int64 __fastcall InetInspectReceiveTcpDatagram(
        __int64 a1,
        KSPIN_LOCK *a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        int a9,
        _BYTE *a10)
{
  __int64 v11; // rdi
  unsigned int v12; // r14d
  char v13; // bl
  int *v14; // r15
  int v15; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v17; // rdi
  int v18; // eax
  KSPIN_LOCK *v19; // r15
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 *v22; // rax
  __int64 v23; // rcx
  char IsReauthNeeded; // al
  int v25; // edx
  bool v26; // zf
  char v27; // al
  int v28; // ecx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  char v32; // di
  _DWORD *v33; // rax
  __int64 v34; // rdx
  int *v35; // rbx
  int v36; // eax
  ULONG v37; // eax
  __int64 v38; // rcx
  __int64 v40; // rcx
  __int64 v41; // [rsp+38h] [rbp-A9h]
  char v42; // [rsp+50h] [rbp-91h] BYREF
  unsigned __int16 v43; // [rsp+52h] [rbp-8Fh]
  int v44; // [rsp+54h] [rbp-8Dh] BYREF
  __int64 v45; // [rsp+58h] [rbp-89h] BYREF
  __int64 *v46; // [rsp+60h] [rbp-81h]
  PKSPIN_LOCK SpinLock; // [rsp+68h] [rbp-79h]
  __int64 v48; // [rsp+70h] [rbp-71h]
  __int64 v49; // [rsp+78h] [rbp-69h]
  _QWORD v50[2]; // [rsp+80h] [rbp-61h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+90h] [rbp-51h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v52; // [rsp+A8h] [rbp-39h] BYREF
  _BYTE v53[16]; // [rsp+C0h] [rbp-21h] BYREF

  v11 = a6;
  v12 = 1;
  v49 = a1;
  v13 = *(_BYTE *)(a7 + 17);
  v43 = a4;
  SpinLock = a2;
  v48 = a6;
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
  v11 = v48;
LABEL_4:
  if ( (*(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) & 0x400000) != 0 )
    goto LABEL_54;
  if ( gWfpIPSecDispatchTable )
  {
    v18 = gWfpIPSecDispatchTable == IpSecGetRequireSecurityConnectionCount
        ? gIPSecRequireSecurityConnectionCount
        : gWfpIPSecDispatchTable();
    if ( v18 > 0 )
      goto LABEL_54;
  }
  if ( (*(_BYTE *)(a7 + 16) & 1) != 0 )
  {
    if ( a3 == 2 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
        goto LABEL_54;
      goto LABEL_11;
    }
    if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
      goto LABEL_54;
  }
  if ( a3 != 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(14LL) )
      goto LABEL_54;
    goto LABEL_12;
  }
LABEL_11:
  if ( !(unsigned int)KfdIsLayerEmpty(12LL) )
    goto LABEL_54;
LABEL_12:
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    v19 = SpinLock;
    if ( SpinLock && !a8 )
    {
      if ( a3 == 2 )
        v20 = (SpinLock[4] & 0x100000) != 0 ? 48LL : 44LL;
      else
        v20 = (SpinLock[4] & 0x100000) != 0 ? 50LL : 46LL;
      if ( !(unsigned __int8)KfdIsLayerEmpty(v20) )
      {
        v22 = v46;
        goto LABEL_20;
      }
    }
    goto LABEL_30;
  }
LABEL_54:
  v19 = SpinLock;
  v12 = WfpTlShimInspectRecvTcpDatagram((__int64)SpinLock, a3, v43, a5, v11, a7, a8, a9, a10, (__int64)v53);
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) |= 0x2000000u;
  if ( v12 != 1 )
  {
    v13 |= 8u;
    goto LABEL_34;
  }
  v22 = (__int64 *)v53;
  v46 = (__int64 *)v53;
  if ( !v53[0] )
  {
LABEL_20:
    if ( a10 && *a10 )
    {
      v12 = 1;
      goto LABEL_30;
    }
    if ( a7 == v11 && v19 )
    {
      if ( !v22 )
        goto LABEL_24;
      if ( !*((_BYTE *)v22 + 1) )
      {
        if ( (unsigned __int8)WfpAleCanPermitTcpDatagramGroup(v19, v21, v11) )
        {
          *a10 = 1;
          v12 = 1;
          goto LABEL_30;
        }
        v22 = v46;
      }
    }
    if ( v22 )
    {
      v28 = *((_DWORD *)v22 + 1);
      v25 = *((_DWORD *)v22 + 3);
      v27 = *((_BYTE *)v22 + 2);
      goto LABEL_67;
    }
LABEL_24:
    v23 = *(_QWORD *)(a7 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v23 + 40) + 20LL) == 131 )
      WfpGetProfileIdFromInterface(v23, v21, *(_QWORD *)(a7 + 32), 0, *(_QWORD *)(a7 + 8));
    IsReauthNeeded = AleIsReauthNeeded(v19, (__int64)&v45, (__int64)&v44, (__int64)&v42);
    v25 = v44;
    v26 = IsReauthNeeded == 0;
    v27 = v42;
    if ( v26 )
    {
      v28 = 0;
      goto LABEL_28;
    }
    v28 = v45;
LABEL_67:
    if ( v28 )
    {
LABEL_68:
      v12 = AleInspectTcpDatagram(v19, a7, 0LL, a9, v25, v28, v27);
      goto LABEL_30;
    }
LABEL_28:
    if ( v27 == 1 )
    {
      v12 = 1;
      goto LABEL_30;
    }
    goto LABEL_68;
  }
LABEL_30:
  if ( a3 == 2 )
    v29 = 70LL;
  else
    v29 = 71LL;
  if ( !(unsigned __int8)KfdIsLayerEmpty(v29) )
    v12 = WfpTlShimInspectStreamPacket((_DWORD)v19, a3, v43, a5, a7, 0LL, a9);
LABEL_34:
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
  if ( v12 == 1 )
  {
    v30 = *(_QWORD *)(a7 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v30 + 40) + 20LL) == 131 )
    {
      if ( v19 )
        WfpAleCheckAndMarkTcpFlowEdgeTraversed(v30, v19);
    }
  }
  v31 = *(_QWORD *)(a7 + 8);
  v32 = v13 | 1;
  if ( (*(_DWORD *)(v31 + 136) & 0x2000000) == 0 )
    v32 = v13;
  v33 = (_DWORD *)WfpNblInfoGet(v31);
  if ( v33 && (*v33 & 1) != 0 )
    v32 |= 4u;
  *(_BYTE *)(a7 + 17) = v32;
  if ( v12 == 2 )
  {
    v40 = *(_QWORD *)(a7 + 8);
    LOBYTE(v34) = 1;
    *(_QWORD *)(a7 + 72) = 0LL;
    NetioDereferenceNetBufferList(v40, v34);
    *(_QWORD *)(a7 + 8) = 0LL;
  }
  else if ( v12 == 3 )
  {
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1073741790;
  }
  v35 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v36 = *v35;
  if ( *v35 == 1 )
  {
    memset(&v52, 0, sizeof(v52));
    KeQueryDpcWatchdogInformation(&v52);
    v37 = v52.DpcTimeCount;
    v38 = 8LL;
  }
  else if ( v36 == 2 )
  {
    v38 = 4LL;
    v37 = MEMORY[0xFFFFF78000000008];
  }
  else
  {
    if ( v36 != 3 )
      goto LABEL_45;
    --v35[26];
    v37 = MEMORY[0xFFFFF78000000008];
    if ( !v35[26] )
      *v35 = 0;
    v38 = 14LL;
  }
  v35[v38 + 6] += v37 - v35[v38 + 4];
LABEL_45:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
  {
    v50[0] = v49;
    LODWORD(v41) = 0;
    v50[1] = 0LL;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v50,
      v49,
      (char)v19,
      4,
      v12,
      v41);
  }
  return v12;
}
