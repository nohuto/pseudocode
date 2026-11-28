/*
 * XREFs of IppInspectLocalDatagramsIn @ 0x1C00277A4
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C00271B0 (Icmpv6ReceiveDatagrams.c)
 *     IppDeliverListToProtocol @ 0x1C003DF40 (IppDeliverListToProtocol.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C0061760 (Icmpv4ReceiveDatagrams.c)
 *     IgmpReceiveDatagrams @ 0x1C0068FD0 (IgmpReceiveDatagrams.c)
 * Callees:
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 *     WfpHistogramInboundIncrement @ 0x1C007AFA8 (WfpHistogramInboundIncrement.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IndicateDoSAttackAudit @ 0x1C0137ADC (IndicateDoSAttackAudit.c)
 */

__int64 __fastcall IppInspectLocalDatagramsIn(
        int a1,
        __int64 a2,
        void *a3,
        volatile signed __int32 *a4,
        int a5,
        char a6,
        int a7,
        unsigned __int8 *a8,
        int a9,
        int a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v13; // r13
  int *v15; // rbx
  int v16; // eax
  _DWORD *v17; // rsi
  __int64 DpcTimeCount; // rax
  unsigned __int16 v19; // si
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rbx
  unsigned __int8 *v22; // r12
  int v23; // ecx
  __int64 v24; // rbx
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned int v27; // r8d
  __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  int v30; // eax
  int v31; // eax
  int v32; // eax
  unsigned int v33; // esi
  __int64 v34; // rcx
  char v35; // bl
  int v36; // eax
  _DWORD *v37; // rax
  int *v38; // rbx
  int v39; // eax
  _DWORD *v40; // rcx
  ULONG v41; // eax
  int v43; // [rsp+68h] [rbp-81h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+B8h] [rbp-31h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v48; // [rsp+D0h] [rbp-19h] BYREF

  LODWORD(v13) = HIDWORD(KeGetPcr()[1].LockArray);
  v15 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v16 = *v15;
  if ( !*v15 )
  {
    v17 = v15 + 14;
    *v15 = 3;
    memset(v15 + 14, 0, 0x30uLL);
    memset(v15 + 2, 0, 0x30uLL);
    v15[26] = 1;
LABEL_9:
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
    goto LABEL_10;
  }
  if ( v16 != 1 )
  {
    if ( v16 == 2 )
    {
      v17 = v15 + 4;
    }
    else
    {
      if ( v16 != 3 )
        goto LABEL_11;
      ++v15[26];
      v17 = v15 + 14;
    }
    goto LABEL_9;
  }
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  KeQueryDpcWatchdogInformation(&WatchdogInformation);
  DpcTimeCount = WatchdogInformation.DpcTimeCount;
  v17 = v15 + 8;
LABEL_10:
  *((_QWORD *)v17 + 2) = DpcTimeCount;
LABEL_11:
  if ( (a1 & 0xFFFFFFFB) != 0 )
    v19 = 23;
  else
    v19 = 2;
  v20 = MEMORY[0xFFFFF78000000008] / 0x2710uLL % (unsigned int)wfpHistogramTicksPerSample;
  v21 = MEMORY[0xFFFFF78000000008] / 0x2710uLL - (unsigned int)v20;
  if ( a7 == 1 )
  {
    WfpHistogramInboundIncrement(0LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL - (unsigned int)v20, (unsigned int)v13);
    v22 = a8;
    v23 = a8[1] | (*a8 << 8);
    if ( v23 == 2048 || v23 == 0x8000 )
    {
      WfpHistogramInboundIncrement(1LL, v21, (unsigned int)v13);
      v24 = 72 * v13;
      v25 = *(_QWORD *)(*(_QWORD *)((char *)gPerProcessorContext + v24 + 64) + 16LL)
          + ((4LL * *(unsigned int *)(*(_QWORD *)((char *)gPerProcessorContext + v24 + 64) + 4LL) + 31) & 0xFFFFFFFFFFFFFFF8uLL);
      if ( *(_DWORD *)(v25 + 8) )
        v26 = *(unsigned int *)(v25 + 4LL * *(unsigned int *)(v25 + 12) + 24);
      else
        v26 = 0LL;
      if ( (unsigned int)v26 >= icmpPingHighWaterMark && !*(_DWORD *)((char *)gPerProcessorContext + v24 + 48) )
      {
        *(_DWORD *)((char *)gPerProcessorContext + v24 + 48) = 1;
        *(_QWORD *)((char *)gPerProcessorContext + v24 + 56) = 0LL;
        IndicateDoSAttackAudit(v26, 1LL, 0LL);
      }
      goto LABEL_25;
    }
  }
  else
  {
    v22 = a8;
  }
  v24 = 72 * v13;
  v27 = *((_DWORD *)gPerProcessorContext + 18 * v13 + 13) + 1;
  *((_DWORD *)gPerProcessorContext + 18 * v13 + 13) = v27;
  if ( v27 != 100 * (v27 / 0x64) )
  {
LABEL_28:
    v30 = WfpProcessInTransportStackIndication(a7, v19, 0, 0, a2, a3, a4, a5, a6, a9, 0, 0, a12, v43, a13, v22, a11);
    goto LABEL_29;
  }
LABEL_25:
  if ( !*(_DWORD *)((char *)gPerProcessorContext + v24 + 48) )
    goto LABEL_28;
  v28 = *(_QWORD *)((char *)gPerProcessorContext + v24 + 64);
  v29 = (4LL * *(unsigned int *)(v28 + 4) + 31) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( *(_QWORD *)(v29 + *(_QWORD *)(v28 + 16) + 16) < (unsigned __int64)(unsigned int)icmpPingLowWaterMark )
  {
    *(_DWORD *)((char *)gPerProcessorContext + v24 + 48) = 0;
    IndicateDoSAttackAudit(v29, 0LL, *(_QWORD *)((char *)gPerProcessorContext + v24 + 56));
    goto LABEL_28;
  }
  ++*(_QWORD *)((char *)gPerProcessorContext + v24 + 56);
  v30 = 0;
LABEL_29:
  if ( v30 )
  {
    v31 = v30 - 1;
    if ( !v31 )
    {
      v33 = 0;
      goto LABEL_38;
    }
    v32 = v31 - 1;
    if ( !v32 )
    {
      v33 = 3;
      goto LABEL_38;
    }
    if ( v32 == 1 )
    {
      v33 = 2;
      goto LABEL_38;
    }
  }
  v33 = 1;
LABEL_38:
  v34 = *(_QWORD *)(a12 + 8);
  v35 = *(_BYTE *)(a12 + 17);
  v36 = *(_DWORD *)(v34 + 136);
  if ( (v36 & 0x2000000) != 0 )
    v35 |= 1u;
  if ( (v36 & 0x100000) != 0 )
    v35 |= 2u;
  v37 = (_DWORD *)WfpNblInfoGet(v34);
  if ( v37 && (*v37 & 1) != 0 )
    v35 |= 4u;
  *(_BYTE *)(a12 + 17) = v35;
  if ( a13 )
    *(_DWORD *)(a13 + 136) &= ~0x800000u;
  v38 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v39 = *v38;
  if ( *v38 == 1 )
  {
    memset(&v48, 0, sizeof(v48));
    KeQueryDpcWatchdogInformation(&v48);
    v41 = v48.DpcTimeCount;
    v40 = v38 + 8;
    goto LABEL_54;
  }
  if ( v39 == 2 )
  {
    v40 = v38 + 4;
    v41 = MEMORY[0xFFFFF78000000008];
LABEL_54:
    v40[6] += v41 - v40[4];
    return v33;
  }
  if ( v39 == 3 )
  {
    --v38[26];
    v40 = v38 + 14;
    v41 = MEMORY[0xFFFFF78000000008];
    if ( !v38[26] )
      *v38 = 0;
    goto LABEL_54;
  }
  return v33;
}
