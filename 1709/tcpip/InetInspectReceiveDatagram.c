/*
 * XREFs of InetInspectReceiveDatagram @ 0x1C0040F20
 * Callers:
 *     RawBeginMessageIndication @ 0x1C00145DC (RawBeginMessageIndication.c)
 *     UdpDeliverDatagrams @ 0x1C007E7B0 (UdpDeliverDatagrams.c)
 * Callees:
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C0041200 (WfpAleFastUdpInspection.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 *     ProcessAleForTcpFastPath @ 0x1C013F5AC (ProcessAleForTcpFastPath.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C014E3F0 (WfpAleCanPermitTcpDatagramGroup.c)
 */

__int64 __fastcall InetInspectReceiveDatagram(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        int a11)
{
  int v15; // ebp
  unsigned int v16; // esi
  int *v17; // r14
  int v18; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v20; // rbp
  unsigned __int16 v21; // bp
  unsigned __int16 v22; // r14
  __int64 v23; // rcx
  char v24; // al
  int v25; // r8d
  char v26; // di
  _DWORD *v27; // rax
  __int64 v28; // rdx
  int *v29; // rbx
  int v30; // eax
  ULONG v31; // ecx
  __int64 v32; // rax
  __int64 v34; // rdx
  int *v35; // rbx
  int v36; // eax
  ULONG v37; // ecx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // [rsp+38h] [rbp-110h]
  _QWORD v41[2]; // [rsp+A0h] [rbp-A8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B0h] [rbp-98h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v43; // [rsp+C8h] [rbp-80h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v44; // [rsp+E0h] [rbp-68h] BYREF

  v15 = 0;
  v16 = 1;
  v17 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v18 = *v17;
  if ( *v17 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v20 = v17 + 8;
LABEL_3:
    *((_QWORD *)v20 + 2) = DpcTimeCount;
    v15 = 0;
    goto LABEL_4;
  }
  switch ( v18 )
  {
    case 0:
      *v17 = 3;
      v20 = v17 + 14;
      memset(v17 + 14, 0, 0x30uLL);
      memset(v17 + 2, 0, 0x30uLL);
      v17[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_3;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v20 = v17 + 4;
      goto LABEL_3;
    case 3:
      ++v17[26];
      v20 = v17 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_3;
  }
LABEL_4:
  if ( a4 != 6 )
  {
    if ( a4 == 17 )
    {
      v21 = a6;
      v22 = a5;
      if ( (unsigned __int8)WfpAleFastUdpInspection(
                              (PKSPIN_LOCK)a2,
                              a5,
                              a6,
                              0,
                              0,
                              *(_QWORD *)(a8 + 8),
                              *(_BYTE *)(a8 + 17)) )
      {
LABEL_7:
        v23 = *(_QWORD *)(a8 + 8);
        v24 = *(_BYTE *)(a8 + 17);
        v25 = *(_DWORD *)(v23 + 136);
        if ( (v25 & 0x2000000) != 0 )
          v24 |= 1u;
        v26 = v24 | 2;
        if ( (v25 & 0x100000) == 0 )
          v26 = v24;
        v27 = (_DWORD *)WfpNblInfoGet(v23);
        if ( v27 && (*v27 & 1) != 0 )
          v26 |= 4u;
        *(_BYTE *)(a8 + 17) = v26;
        goto LABEL_13;
      }
LABEL_24:
      v16 = WfpProcessInTransportStackIndication(
              a4,
              a3,
              v22,
              v21,
              *(_QWORD *)(a8 + 32),
              *(_DWORD **)(a8 + 24),
              *(unsigned int ***)(a8 + 56),
              *(_DWORD *)(a8 + 64),
              *(_BYTE *)(a8 + 16) & 1,
              *(_DWORD *)(a8 + 48),
              a11,
              a10,
              a8,
              0LL,
              *(_QWORD *)(a8 + 8),
              0LL,
              (KSPIN_LOCK *)a2,
              0LL);
      goto LABEL_7;
    }
LABEL_55:
    v21 = a6;
    v22 = a5;
    goto LABEL_24;
  }
  if ( a2 && (*(_DWORD *)(a2 + 32) & 0x10) != 0 )
    goto LABEL_55;
  if ( a3 == 2 )
  {
    if ( !(unsigned __int8)KfdIsV4InTransportFastEmpty() )
      goto LABEL_55;
  }
  else
  {
    if ( a3 != 23 || !(unsigned __int8)KfdIsV6InTransportFastEmpty() )
      goto LABEL_55;
    v15 = 41;
  }
  if ( !a8 && a2 && (unsigned __int8)WfpAleCanPermitTcpDatagramGroup(a2, v34, 0LL) )
  {
    MEMORY[0] = 1;
    v35 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v36 = *v35;
    if ( *v35 == 1 )
    {
      memset(&v43, 0, sizeof(v43));
      KeQueryDpcWatchdogInformation(&v43);
      v37 = v43.DpcTimeCount;
      v38 = 8LL;
    }
    else if ( v36 == 2 )
    {
      v37 = MEMORY[0xFFFFF78000000008];
      v38 = 4LL;
    }
    else
    {
      if ( v36 != 3 )
        return v16;
      --v35[26];
      v37 = MEMORY[0xFFFFF78000000008];
      if ( !v35[26] )
        *v35 = 0;
      v38 = 14LL;
    }
    v35[v38 + 6] += v37 - v35[v38 + 4];
    return v16;
  }
  v16 = ProcessAleForTcpFastPath(
          a2,
          v15,
          a3,
          *(_QWORD *)(a8 + 32),
          *(_QWORD *)(a8 + 24),
          a5,
          a6,
          0,
          1,
          *(_DWORD *)(a8 + 48) - a10,
          a10,
          *(_QWORD *)(a8 + 56),
          *(_DWORD *)(a8 + 64),
          0LL,
          *(_QWORD *)(a8 + 8),
          0LL,
          0,
          *(_BYTE *)(a8 + 16) & 1,
          0LL);
LABEL_13:
  if ( v16 == 2 )
  {
    v39 = *(_QWORD *)(a8 + 8);
    LOBYTE(v28) = 1;
    *(_QWORD *)(a8 + 72) = 0LL;
    NetioDereferenceNetBufferList(v39, v28);
    *(_QWORD *)(a8 + 8) = 0LL;
  }
  else if ( v16 )
  {
    if ( v16 == 3 )
      *(_DWORD *)(*(_QWORD *)(a8 + 8) + 140LL) = -1073741790;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a8 + 8) + 140LL) = -1071513340;
  }
  v29 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v30 = *v29;
  if ( *v29 == 1 )
  {
    memset(&v44, 0, sizeof(v44));
    KeQueryDpcWatchdogInformation(&v44);
    v31 = v44.DpcTimeCount;
    v32 = 8LL;
  }
  else if ( v30 == 2 )
  {
    v32 = 4LL;
    v31 = MEMORY[0xFFFFF78000000008];
  }
  else
  {
    if ( v30 != 3 )
      goto LABEL_20;
    --v29[26];
    v31 = MEMORY[0xFFFFF78000000008];
    if ( !v29[26] )
      *v29 = 0;
    v32 = 14LL;
  }
  v29[v32 + 6] += v31 - v29[v32 + 4];
LABEL_20:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
  {
    LODWORD(v40) = 0;
    v41[1] = 0LL;
    v41[0] = a1;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v41,
      a1,
      a2,
      5,
      v16,
      v40);
  }
  return v16;
}
