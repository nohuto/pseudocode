/*
 * XREFs of InetInspectReceiveDatagram @ 0x1C00136C0
 * Callers:
 *     UdpBeginMessageIndication @ 0x1C00323F0 (UdpBeginMessageIndication.c)
 *     RawBeginMessageIndication @ 0x1C00A6930 (RawBeginMessageIndication.c)
 * Callees:
 *     WfpAleFastUdpInspection @ 0x1C0013980 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C007979C (WfpAleCanPermitTcpDatagramGroup.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     ProcessAleForTcpFastPath @ 0x1C01384EC (ProcessAleForTcpFastPath.c)
 */

__int64 __fastcall InetInspectReceiveDatagram(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        int a3,
        unsigned __int16 a4,
        __int16 a5,
        int a6,
        __int64 a7,
        int a8,
        int a9,
        int a10)
{
  unsigned int v14; // esi
  int *v15; // r14
  int v16; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v18; // rbp
  unsigned __int16 v19; // bp
  __int64 v20; // rcx
  char v21; // al
  int v22; // r8d
  char v23; // di
  _DWORD *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  int *v27; // rbx
  int v28; // eax
  ULONG v29; // ecx
  __int64 v30; // rax
  __int64 v32; // rdx
  int v33; // r14d
  int *v34; // rbx
  int v35; // eax
  ULONG v36; // ecx
  __int64 v37; // rax
  __int64 v38; // rcx
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A0h] [rbp-98h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v40; // [rsp+B8h] [rbp-80h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v41; // [rsp+D0h] [rbp-68h] BYREF

  v14 = 1;
  v15 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v16 = *v15;
  if ( *v15 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v18 = v15 + 8;
LABEL_3:
    *((_QWORD *)v18 + 2) = DpcTimeCount;
    goto LABEL_4;
  }
  switch ( v16 )
  {
    case 0:
      *v15 = 3;
      v18 = v15 + 14;
      memset(v15 + 14, 0, 0x30uLL);
      memset(v15 + 2, 0, 0x30uLL);
      v15[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_3;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v18 = v15 + 4;
      goto LABEL_3;
    case 3:
      ++v15[26];
      v18 = v15 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_3;
  }
LABEL_4:
  if ( a3 != 6 )
  {
    if ( a3 == 17 )
    {
      v19 = a5;
      if ( (unsigned __int8)WfpAleFastUdpInspection(SpinLock, a4, a5, 0, *(_QWORD *)(a7 + 8), *(_BYTE *)(a7 + 17)) )
      {
LABEL_7:
        v20 = *(_QWORD *)(a7 + 8);
        v21 = *(_BYTE *)(a7 + 17);
        v22 = *(_DWORD *)(v20 + 136);
        if ( (v22 & 0x2000000) != 0 )
          v21 |= 1u;
        v23 = v21 | 2;
        if ( (v22 & 0x100000) == 0 )
          v23 = v21;
        v24 = (_DWORD *)WfpNblInfoGet(v20);
        if ( v24 && (*v24 & 1) != 0 )
          v23 |= 4u;
        *(_BYTE *)(a7 + 17) = v23;
        goto LABEL_13;
      }
LABEL_21:
      v14 = WfpProcessInTransportStackIndication(
              a3,
              a2,
              a4,
              v19,
              *(_QWORD *)(a7 + 32),
              *(_QWORD *)(a7 + 24),
              *(_QWORD *)(a7 + 56),
              *(_DWORD *)(a7 + 64),
              *(_BYTE *)(a7 + 16) & 1,
              *(_DWORD *)(a7 + 48),
              a10,
              a9,
              a7,
              0LL,
              *(_QWORD *)(a7 + 8),
              0LL,
              (__int64)SpinLock,
              0LL);
      goto LABEL_7;
    }
LABEL_53:
    v19 = a5;
    goto LABEL_21;
  }
  if ( SpinLock && (SpinLock[4] & 0x10) != 0 )
    goto LABEL_53;
  if ( a2 == 2 )
  {
    if ( !(unsigned __int8)KfdIsV4InTransportFastEmpty() )
      goto LABEL_53;
    v33 = 0;
  }
  else
  {
    if ( a2 != 23 || !(unsigned __int8)KfdIsV6InTransportFastEmpty() )
      goto LABEL_53;
    v33 = 41;
  }
  if ( !a7 && SpinLock && (unsigned __int8)WfpAleCanPermitTcpDatagramGroup(SpinLock, v32, 0LL) )
  {
    MEMORY[0] = 1;
    v34 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v35 = *v34;
    if ( *v34 == 1 )
    {
      memset(&v40, 0, sizeof(v40));
      KeQueryDpcWatchdogInformation(&v40);
      v36 = v40.DpcTimeCount;
      v37 = 8LL;
    }
    else if ( v35 == 2 )
    {
      v37 = 4LL;
      v36 = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      if ( v35 != 3 )
        return v14;
      --v34[26];
      v36 = MEMORY[0xFFFFF78000000008];
      if ( !v34[26] )
        *v34 = 0;
      v37 = 14LL;
    }
    v34[v37 + 6] += v36 - v34[v37 + 4];
    return v14;
  }
  v14 = ProcessAleForTcpFastPath(
          (_DWORD)SpinLock,
          v33,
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
LABEL_13:
  if ( v14 == 2 )
  {
    v38 = *(_QWORD *)(a7 + 8);
    LOBYTE(v25) = 1;
    *(_QWORD *)(a7 + 72) = 0LL;
    NetioDereferenceNetBufferList(v38, v25, v26);
    *(_QWORD *)(a7 + 8) = 0LL;
  }
  else if ( v14 )
  {
    if ( v14 == 3 )
      *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1073741790;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1071513340;
  }
  v27 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v28 = *v27;
  if ( *v27 == 1 )
  {
    memset(&v41, 0, sizeof(v41));
    KeQueryDpcWatchdogInformation(&v41);
    v29 = v41.DpcTimeCount;
    v30 = 8LL;
  }
  else if ( v28 == 2 )
  {
    v29 = MEMORY[0xFFFFF78000000008];
    v30 = 4LL;
  }
  else
  {
    if ( v28 != 3 )
      return v14;
    --v27[26];
    v29 = MEMORY[0xFFFFF78000000008];
    if ( !v27[26] )
      *v27 = 0;
    v30 = 14LL;
  }
  v27[v30 + 6] += v29 - v27[v30 + 4];
  return v14;
}
