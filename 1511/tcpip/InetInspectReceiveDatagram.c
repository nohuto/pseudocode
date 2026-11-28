/*
 * XREFs of InetInspectReceiveDatagram @ 0x1C0016AA0
 * Callers:
 *     UdpBeginMessageIndication @ 0x1C005EAC0 (UdpBeginMessageIndication.c)
 *     RawBeginMessageIndication @ 0x1C00A0A44 (RawBeginMessageIndication.c)
 * Callees:
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C0001310 (WfpAleCanPermitTcpDatagramGroup.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C0016F40 (WfpAleFastUdpInspection.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     ProcessAleForTcpFastPath @ 0x1C0131950 (ProcessAleForTcpFastPath.c)
 */

__int64 __fastcall InetInspectReceiveDatagram(
        __int64 a1,
        unsigned __int16 a2,
        int a3,
        __int16 a4,
        __int16 a5,
        int a6,
        __int64 a7,
        int a8,
        int a9,
        int a10)
{
  int v14; // r15d
  ULONG CurrentProcessorNumber; // eax
  unsigned __int64 v16; // rdx
  unsigned int v17; // edi
  __int64 DpcTimeCount; // rcx
  int *v19; // rbx
  int v20; // eax
  int *v21; // rax
  __int16 v22; // dx
  int *v23; // rbx
  int v24; // eax
  _DWORD *v25; // rcx
  ULONG v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  char v29; // bl
  int v30; // eax
  _DWORD *v31; // rax
  __int64 v32; // rcx
  int v33; // eax
  int v35; // [rsp+68h] [rbp-D0h]
  struct _KDPC_WATCHDOG_INFORMATION v36; // [rsp+A0h] [rbp-98h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B8h] [rbp-80h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v38; // [rsp+D0h] [rbp-68h] BYREF

  v14 = 0;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v16 = 0xFFFFF78000000008uLL;
  v17 = 1;
  DpcTimeCount = 72 * CurrentProcessorNumber;
  v19 = *(int **)(DpcTimeCount + gWfpPerProContext);
  v20 = *v19;
  if ( *v19 == 2 )
  {
    v21 = v19 + 4;
    goto LABEL_9;
  }
  switch ( v20 )
  {
    case 0:
      *v19 = 3;
      *((_QWORD *)v19 + 7) = 0LL;
      v21 = v19 + 14;
      *((_QWORD *)v19 + 8) = 0LL;
      *((_QWORD *)v19 + 9) = 0LL;
      *((_QWORD *)v19 + 10) = 0LL;
      *((_QWORD *)v19 + 11) = 0LL;
      *((_QWORD *)v19 + 12) = 0LL;
      *((_QWORD *)v19 + 1) = 0LL;
      *((_QWORD *)v19 + 2) = 0LL;
      *((_QWORD *)v19 + 3) = 0LL;
      *((_QWORD *)v19 + 4) = 0LL;
      *((_QWORD *)v19 + 5) = 0LL;
      *((_QWORD *)v19 + 6) = 0LL;
      v19[26] = 1;
      goto LABEL_9;
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v21 = v19 + 8;
LABEL_10:
      *((_QWORD *)v21 + 2) = DpcTimeCount;
      break;
    case 3:
      ++v19[26];
      v21 = v19 + 14;
LABEL_9:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_10;
  }
  if ( a3 != 6 )
  {
    if ( a3 == 17
      && (unsigned __int8)WfpAleFastUdpInspection(
                            a1,
                            a2,
                            *(_QWORD *)(a7 + 32),
                            *(_QWORD *)(a7 + 24),
                            a4,
                            a5,
                            0,
                            *(_QWORD *)(a7 + 8),
                            *(_BYTE *)(a7 + 17)) )
    {
      goto LABEL_32;
    }
    goto LABEL_31;
  }
  if ( a1 && (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    goto LABEL_31;
  if ( a2 == 2 )
  {
    if ( (unsigned __int8)KfdIsV4InTransportFastEmpty(DpcTimeCount, v16) )
      goto LABEL_19;
    goto LABEL_31;
  }
  if ( a2 != 23 || !(unsigned __int8)KfdIsV6InTransportFastEmpty(DpcTimeCount, v16) )
  {
LABEL_31:
    v17 = WfpProcessInTransportStackIndication(
            a3,
            a2,
            a4,
            a5,
            *(_QWORD *)(a7 + 32),
            *(void **)(a7 + 24),
            *(volatile signed __int32 **)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_BYTE *)(a7 + 16) & 1,
            *(_DWORD *)(a7 + 48),
            a10,
            a9,
            a7,
            v35,
            *(_QWORD *)(a7 + 8),
            0LL,
            a1);
LABEL_32:
    v28 = *(_QWORD *)(a7 + 8);
    v29 = *(_BYTE *)(a7 + 17);
    v30 = *(_DWORD *)(v28 + 136);
    if ( (v30 & 0x2000000) != 0 )
      v29 |= 1u;
    if ( (v30 & 0x100000) != 0 )
      v29 |= 2u;
    v31 = (_DWORD *)WfpNblInfoGet(v28);
    if ( v31 && (*v31 & 1) != 0 )
      v29 |= 4u;
    *(_BYTE *)(a7 + 17) = v29;
    goto LABEL_40;
  }
  v14 = 41;
LABEL_19:
  if ( a7 || !a1 || !WfpAleCanPermitTcpDatagramGroup(a1, v22, 0LL) )
  {
    v17 = ProcessAleForTcpFastPath(
            a1,
            v14,
            a2,
            *(_QWORD *)(a7 + 32),
            *(_QWORD *)(a7 + 24),
            a4,
            a5,
            0,
            1,
            *(_DWORD *)(a7 + 48) - a9,
            a9,
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            0LL,
            *(_QWORD *)(a7 + 8),
            0LL,
            0,
            *(_BYTE *)(a7 + 16) & 1,
            0LL);
LABEL_40:
    if ( v17 == 2 )
    {
      v32 = *(_QWORD *)(a7 + 8);
      LOBYTE(v27) = 1;
      *(_QWORD *)(a7 + 72) = 0LL;
      NetioDereferenceNetBufferList(v32, v27);
      *(_QWORD *)(a7 + 8) = 0LL;
    }
    else if ( v17 )
    {
      if ( v17 == 3 )
        *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1073741790;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1071513340;
    }
    v23 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v33 = *v23;
    if ( *v23 != 1 )
    {
      if ( v33 != 2 )
      {
        if ( v33 == 3 )
        {
          --v23[26];
          v25 = v23 + 14;
          v26 = MEMORY[0xFFFFF78000000008];
          if ( !v23[26] )
            *v23 = 0;
          goto LABEL_54;
        }
        return v17;
      }
      goto LABEL_51;
    }
    memset(&v38, 0, sizeof(v38));
    KeQueryDpcWatchdogInformation(&v38);
    v26 = v38.DpcTimeCount;
LABEL_53:
    v25 = v23 + 8;
    goto LABEL_54;
  }
  MEMORY[0] = 1;
  v23 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v24 = *v23;
  if ( *v23 == 1 )
  {
    memset(&v36, 0, sizeof(v36));
    KeQueryDpcWatchdogInformation(&v36);
    v26 = v36.DpcTimeCount;
    goto LABEL_53;
  }
  if ( v24 == 2 )
  {
LABEL_51:
    v25 = v23 + 4;
    v26 = MEMORY[0xFFFFF78000000008];
LABEL_54:
    v25[6] += v26 - v25[4];
    return v17;
  }
  if ( v24 == 3 )
  {
    --v23[26];
    v25 = v23 + 14;
    v26 = MEMORY[0xFFFFF78000000008];
    if ( !v23[26] )
      *v23 = 0;
    goto LABEL_54;
  }
  return v17;
}
