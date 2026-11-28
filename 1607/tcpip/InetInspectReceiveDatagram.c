/*
 * XREFs of InetInspectReceiveDatagram @ 0x1C0030710
 * Callers:
 *     UdpBeginMessageIndication @ 0x1C0038470 (UdpBeginMessageIndication.c)
 *     RawBeginMessageIndication @ 0x1C00815E8 (RawBeginMessageIndication.c)
 * Callees:
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C001D700 (WfpAleCanPermitTcpDatagramGroup.c)
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C00309F0 (WfpAleFastUdpInspection.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     ProcessAleForTcpFastPath @ 0x1C01399C4 (ProcessAleForTcpFastPath.c)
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
  unsigned int v14; // esi
  int *v15; // r14
  int v16; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v18; // rbp
  unsigned __int16 v19; // bp
  __int64 v20; // rcx
  char v21; // bl
  int v22; // eax
  _DWORD *v23; // rax
  __int64 v24; // rdx
  int *v25; // rbx
  int v26; // eax
  ULONG v27; // eax
  _DWORD *v28; // rcx
  int v30; // r14d
  int v31; // eax
  __int64 v32; // rcx
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+A0h] [rbp-98h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v34; // [rsp+B8h] [rbp-80h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v35; // [rsp+D0h] [rbp-68h] BYREF

  v14 = 1;
  v15 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v16 = *v15;
  if ( *v15 == 2 )
  {
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    v18 = v15 + 4;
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
    case 1:
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      KeQueryDpcWatchdogInformation(&WatchdogInformation);
      DpcTimeCount = WatchdogInformation.DpcTimeCount;
      v18 = v15 + 8;
      goto LABEL_3;
    case 3:
      ++v15[26];
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v18 = v15 + 14;
      goto LABEL_3;
  }
LABEL_4:
  if ( a3 != 6 )
  {
    if ( a3 == 17 )
    {
      v19 = a5;
      if ( (unsigned __int8)WfpAleFastUdpInspection(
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
LABEL_7:
        v20 = *(_QWORD *)(a7 + 8);
        v21 = *(_BYTE *)(a7 + 17);
        v22 = *(_DWORD *)(v20 + 136);
        if ( (v22 & 0x2000000) != 0 )
          v21 |= 1u;
        if ( (v22 & 0x100000) != 0 )
          v21 |= 2u;
        v23 = (_DWORD *)WfpNblInfoGet(v20);
        if ( v23 && (*v23 & 1) != 0 )
          v21 |= 4u;
        *(_BYTE *)(a7 + 17) = v21;
        goto LABEL_13;
      }
LABEL_27:
      v14 = WfpProcessInTransportStackIndication(
              a3,
              a2,
              a4,
              v19,
              *(_QWORD *)(a7 + 32),
              *(void **)(a7 + 24),
              *(unsigned int ***)(a7 + 56),
              *(_DWORD *)(a7 + 64),
              *(_BYTE *)(a7 + 16) & 1,
              *(_DWORD *)(a7 + 48),
              a10,
              a9,
              a7,
              0LL,
              *(_QWORD *)(a7 + 8),
              0LL,
              a1,
              0LL);
      goto LABEL_7;
    }
LABEL_53:
    v19 = a5;
    goto LABEL_27;
  }
  if ( a1 && (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
    goto LABEL_53;
  if ( a2 == 2 )
  {
    if ( !(unsigned __int8)KfdIsV4InTransportFastEmpty() )
      goto LABEL_53;
    v30 = 0;
  }
  else
  {
    if ( a2 != 23 || !(unsigned __int8)KfdIsV6InTransportFastEmpty() )
      goto LABEL_53;
    v30 = 41;
  }
  if ( a7 || !a1 || !WfpAleCanPermitTcpDatagramGroup(a1, 0LL, 0LL) )
  {
    v14 = ProcessAleForTcpFastPath(
            a1,
            v30,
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
      v32 = *(_QWORD *)(a7 + 8);
      LOBYTE(v24) = 1;
      *(_QWORD *)(a7 + 72) = 0LL;
      NetioDereferenceNetBufferList(v32, v24);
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
    v25 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v26 = *v25;
    if ( *v25 != 2 )
    {
      if ( v26 == 1 )
      {
        memset(&v35, 0, sizeof(v35));
        KeQueryDpcWatchdogInformation(&v35);
        v27 = v35.DpcTimeCount;
        v28 = v25 + 8;
      }
      else
      {
        if ( v26 != 3 )
          return v14;
        --v25[26];
        v28 = v25 + 14;
        v27 = MEMORY[0xFFFFF78000000008];
        if ( !v25[26] )
          *v25 = 0;
      }
      goto LABEL_20;
    }
    v27 = MEMORY[0xFFFFF78000000008];
    goto LABEL_19;
  }
  MEMORY[0] = 1;
  v25 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v31 = *v25;
  if ( *v25 == 1 )
  {
    memset(&v34, 0, sizeof(v34));
    KeQueryDpcWatchdogInformation(&v34);
    v27 = v34.DpcTimeCount;
    v28 = v25 + 8;
    goto LABEL_20;
  }
  if ( v31 == 2 )
  {
    v27 = MEMORY[0xFFFFF78000000008];
LABEL_19:
    v28 = v25 + 4;
    goto LABEL_20;
  }
  if ( v31 != 3 )
    return v14;
  --v25[26];
  v28 = v25 + 14;
  v27 = MEMORY[0xFFFFF78000000008];
  if ( !v25[26] )
    *v25 = 0;
LABEL_20:
  v28[6] += v27 - v28[4];
  return v14;
}
