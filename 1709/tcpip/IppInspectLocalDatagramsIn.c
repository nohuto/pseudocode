/*
 * XREFs of IppInspectLocalDatagramsIn @ 0x1C006DEA8
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C006A760 (Icmpv4ReceiveDatagrams.c)
 *     IgmpReceiveDatagrams @ 0x1C006C6C0 (IgmpReceiveDatagrams.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C006D820 (Icmpv6ReceiveDatagrams.c)
 *     IppDeliverListToProtocol @ 0x1C007D314 (IppDeliverListToProtocol.c)
 * Callees:
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     WfpSliceIncrement @ 0x1C006ADE4 (WfpSliceIncrement.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpHistogramInboundIncrement @ 0x1C01448C0 (WfpHistogramInboundIncrement.c)
 *     IndicateDoSAttackAudit @ 0x1C0148668 (IndicateDoSAttackAudit.c)
 */

__int64 __fastcall IppInspectLocalDatagramsIn(
        int a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int **a4,
        int a5,
        char a6,
        unsigned int a7,
        unsigned __int8 *a8,
        int a9,
        int a10,
        KSPIN_LOCK *a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v13; // r12
  int *v15; // rbx
  int v16; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v18; // rsi
  unsigned __int16 v19; // r14
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rsi
  __int64 v22; // rbx
  unsigned int v23; // r8d
  int v24; // eax
  int v25; // eax
  unsigned int v26; // esi
  __int64 v27; // rcx
  char v28; // al
  int v29; // r8d
  char v30; // bl
  _DWORD *v31; // rax
  int v32; // edx
  char v33; // cl
  int *v34; // rbx
  int v35; // eax
  ULONG v36; // ecx
  __int64 v37; // rax
  int v39; // r9d
  unsigned __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rdx
  unsigned __int64 v43; // rcx
  int v44; // eax
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B8h] [rbp-31h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v49; // [rsp+D0h] [rbp-19h] BYREF

  LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
  v15 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v16 = *v15;
  if ( !*v15 )
  {
    v18 = v15 + 14;
    *v15 = 3;
    memset(v15 + 14, 0, 0x30uLL);
    memset(v15 + 2, 0, 0x30uLL);
    v15[26] = 1;
LABEL_42:
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_4;
  }
  if ( v16 != 1 )
  {
    if ( v16 == 2 )
    {
      v18 = v15 + 4;
    }
    else
    {
      if ( v16 != 3 )
        goto LABEL_5;
      ++v15[26];
      v18 = v15 + 14;
    }
    goto LABEL_42;
  }
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  KeQueryDpcWatchdogInformation(&WatchdogInformation);
  DpcTimeCount = WatchdogInformation.DpcTimeCount;
  v18 = v15 + 8;
LABEL_4:
  *((_QWORD *)v18 + 2) = DpcTimeCount;
LABEL_5:
  if ( !a1 || a1 == 4 )
    v19 = 2;
  else
    v19 = 23;
  v20 = MEMORY[0xFFFFF78000000008] / 0x2710uLL % (unsigned int)wfpHistogramTicksPerSample;
  v21 = MEMORY[0xFFFFF78000000008] / 0x2710uLL - (unsigned int)v20;
  if ( a7 == 1
    && ((v22 = 72 * v13,
         WfpSliceIncrement(
           *(unsigned __int64 **)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 16LL),
           *(_DWORD *)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 4LL),
           *(_DWORD *)(*((_QWORD *)gPerProcessorContext + 9 * v13 + 8) + 8LL),
           MEMORY[0xFFFFF78000000008] / 0x2710uLL - (unsigned int)v20),
         v39 = a8[1] | (*a8 << 8),
         v39 == 2048)
     || v39 == 0x8000) )
  {
    WfpHistogramInboundIncrement(1LL, v21, (unsigned int)v13);
    v40 = *(_QWORD *)(*(_QWORD *)((char *)gPerProcessorContext + v22 + 64) + 16LL)
        + ((4LL * *(unsigned int *)(*(_QWORD *)((char *)gPerProcessorContext + v22 + 64) + 4LL) + 31) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( *(_DWORD *)(v40 + 8) )
      v41 = *(unsigned int *)(v40 + 4LL * *(unsigned int *)(v40 + 12) + 24);
    else
      v41 = 0LL;
    if ( (unsigned int)v41 >= icmpPingHighWaterMark && !*(_DWORD *)((char *)gPerProcessorContext + v22 + 48) )
    {
      *(_DWORD *)((char *)gPerProcessorContext + v22 + 48) = 1;
      *(_QWORD *)((char *)gPerProcessorContext + v22 + 56) = 0LL;
      IndicateDoSAttackAudit(v41, 1LL, 0LL);
    }
  }
  else
  {
    v22 = 72 * v13;
    v23 = *((_DWORD *)gPerProcessorContext + 18 * v13 + 13) + 1;
    *((_DWORD *)gPerProcessorContext + 18 * v13 + 13) = v23;
    if ( v23 != 100 * (v23 / 0x64) )
    {
LABEL_10:
      v24 = WfpProcessInTransportStackIndication(
              a7,
              v19,
              0,
              0,
              a2,
              a3,
              a4,
              a5,
              a6,
              a9,
              0,
              0,
              a12,
              0LL,
              a13,
              (__int64)a8,
              a11,
              0LL);
      goto LABEL_11;
    }
  }
  if ( !*(_DWORD *)((char *)gPerProcessorContext + v22 + 48) )
    goto LABEL_10;
  v42 = *(_QWORD *)((char *)gPerProcessorContext + v22 + 64);
  v43 = (4LL * *(unsigned int *)(v42 + 4) + 31) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( *(_QWORD *)(v43 + *(_QWORD *)(v42 + 16) + 16) < (unsigned __int64)(unsigned int)icmpPingLowWaterMark )
  {
    *(_DWORD *)((char *)gPerProcessorContext + v22 + 48) = 0;
    IndicateDoSAttackAudit(v43, 0LL, *(_QWORD *)((char *)gPerProcessorContext + v22 + 56));
    goto LABEL_10;
  }
  ++*(_QWORD *)((char *)gPerProcessorContext + v22 + 56);
  v24 = 0;
LABEL_11:
  if ( !v24 )
    goto LABEL_34;
  v25 = v24 - 1;
  if ( !v25 )
  {
    v26 = 0;
    goto LABEL_14;
  }
  v44 = v25 - 1;
  if ( v44 )
  {
    if ( v44 == 1 )
    {
      v26 = 2;
      goto LABEL_14;
    }
LABEL_34:
    v26 = 1;
    goto LABEL_14;
  }
  v26 = 3;
LABEL_14:
  v27 = *(_QWORD *)(a12 + 8);
  v28 = *(_BYTE *)(a12 + 17);
  v29 = *(_DWORD *)(v27 + 136);
  if ( (v29 & 0x2000000) != 0 )
    v28 |= 1u;
  v30 = v28 | 2;
  if ( (v29 & 0x100000) == 0 )
    v30 = v28;
  v31 = (_DWORD *)WfpNblInfoGet(v27);
  if ( !v31 || (v32 = 1, (*v31 & 1) == 0) )
    v32 = 0;
  v33 = v30 | 4;
  if ( !v32 )
    v33 = v30;
  *(_BYTE *)(a12 + 17) = v33;
  if ( a13 )
    *(_DWORD *)(a13 + 136) &= ~0x800000u;
  v34 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v35 = *v34;
  if ( *v34 == 1 )
  {
    memset(&v49, 0, sizeof(v49));
    KeQueryDpcWatchdogInformation(&v49);
    v36 = v49.DpcTimeCount;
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
      return v26;
    --v34[26];
    v36 = MEMORY[0xFFFFF78000000008];
    if ( !v34[26] )
      *v34 = 0;
    v37 = 14LL;
  }
  v34[v37 + 6] += v36 - v34[v37 + 4];
  return v26;
}
