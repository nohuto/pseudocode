/*
 * XREFs of IppInspectLocalDatagramsIn @ 0x1C002A894
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C001E5A0 (IgmpReceiveDatagrams.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C00285D0 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C002A120 (Icmpv4ReceiveDatagrams.c)
 *     IppDeliverListToProtocol @ 0x1C004BFC0 (IppDeliverListToProtocol.c)
 * Callees:
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     WfpSliceDeleteOldest @ 0x1C00C1B84 (WfpSliceDeleteOldest.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpHistogramInboundIncrement @ 0x1C013DA38 (WfpHistogramInboundIncrement.c)
 *     IndicateDoSAttackAudit @ 0x1C013FDD0 (IndicateDoSAttackAudit.c)
 */

__int64 __fastcall IppInspectLocalDatagramsIn(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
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
  unsigned int LockArray_high; // esi
  int *v15; // rbx
  int v16; // eax
  __int64 DpcTimeCount; // rax
  _DWORD *v18; // rsi
  unsigned __int16 v19; // r15
  unsigned __int64 v20; // r11
  __int64 v21; // rbx
  __int64 v22; // rcx
  unsigned __int64 *v23; // r9
  __int64 v24; // r14
  unsigned int v25; // r10d
  int v26; // edx
  __int64 v27; // rsi
  int v28; // ecx
  unsigned int v29; // r8d
  int v30; // eax
  int v31; // eax
  unsigned int v32; // esi
  __int64 v33; // rcx
  char v34; // bl
  int v35; // eax
  _DWORD *v36; // rax
  int *v37; // rbx
  int v38; // eax
  ULONG v39; // eax
  _DWORD *v40; // rcx
  __int64 v42; // rax
  int v44; // ecx
  unsigned __int64 v45; // rax
  unsigned int v46; // eax
  unsigned int v47; // eax
  unsigned __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  unsigned __int64 v51; // rcx
  int v52; // eax
  unsigned int v53; // [rsp+90h] [rbp-69h]
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+C0h] [rbp-39h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v58; // [rsp+D8h] [rbp-21h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v53 = LockArray_high;
  v15 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v16 = *v15;
  if ( !*v15 )
  {
    v18 = v15 + 14;
    *v15 = 3;
    memset(v15 + 14, 0, 0x30uLL);
    memset(v15 + 2, 0, 0x30uLL);
    v15[26] = 1;
LABEL_47:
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
    goto LABEL_47;
  }
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  KeQueryDpcWatchdogInformation(&WatchdogInformation);
  DpcTimeCount = WatchdogInformation.DpcTimeCount;
  v18 = v15 + 8;
LABEL_4:
  *((_QWORD *)v18 + 2) = DpcTimeCount;
  LockArray_high = v53;
LABEL_5:
  if ( !a1 || a1 == 4 )
    v19 = 2;
  else
    v19 = 23;
  v20 = MEMORY[0xFFFFF78000000008] / 0x2710uLL
      - MEMORY[0xFFFFF78000000008] / 0x2710uLL % (unsigned int)wfpHistogramTicksPerSample;
  if ( a7 == 1 )
  {
    v21 = 72LL * LockArray_high;
    v22 = *(_QWORD *)((char *)gPerProcessorContext + v21 + 64);
    v23 = *(unsigned __int64 **)(v22 + 16);
    v24 = *(unsigned int *)(v22 + 8);
    v25 = *(_DWORD *)(v22 + 4);
    while ( 1 )
    {
      v26 = *((_DWORD *)v23 + 2);
      if ( !v26 )
        break;
      if ( *v23 == v20 )
        goto LABEL_11;
      if ( v20 - *v23 == v24 )
      {
        if ( v26 == v25 )
          WfpSliceDeleteOldest(v23, v25);
        ++*((_DWORD *)v23 + 3);
        ++*((_DWORD *)v23 + 2);
        v47 = *((_DWORD *)v23 + 3);
        *v23 = v20;
        if ( v47 >= v25 )
          *((_DWORD *)v23 + 3) = v47 - v25;
LABEL_11:
        ++v23[2];
        ++*((_DWORD *)v23 + *((unsigned int *)v23 + 3) + 6);
        goto LABEL_12;
      }
      do
      {
        if ( *v23 - (unsigned int)(v24 * (*((_DWORD *)v23 + 2) - 1)) >= v20 - (unsigned int)v24 * (v25 - 1) )
          break;
        v42 = v25 + *((_DWORD *)v23 + 3) - *((_DWORD *)v23 + 2) + 1;
        if ( (unsigned int)v42 >= v25 )
          v42 = (unsigned int)(*((_DWORD *)v23 + 3) - *((_DWORD *)v23 + 2) + 1);
        v23[2] -= *((unsigned int *)v23 + v42 + 6);
        *((_DWORD *)v23 + (unsigned int)v42 + 6) = 0;
      }
      while ( (*((_DWORD *)v23 + 2))-- != 1 );
      if ( *((_DWORD *)v23 + 2) )
      {
        while ( 1 )
        {
          v44 = *((_DWORD *)v23 + 2);
          if ( v44 == v25 )
            break;
          v45 = *v23;
          if ( *v23 >= v20 )
            break;
          ++*((_DWORD *)v23 + 3);
          *v23 = v24 + v45;
          *((_DWORD *)v23 + 2) = v44 + 1;
          v46 = *((_DWORD *)v23 + 3);
          if ( v46 >= v25 )
            *((_DWORD *)v23 + 3) = v46 - v25;
          *((_DWORD *)v23 + *((unsigned int *)v23 + 3) + 6) = 0;
        }
      }
    }
    ++*((_DWORD *)v23 + 2);
    *v23 = v20;
    *((_DWORD *)v23 + 3) = 0;
    v23[2] = 1LL;
    *((_DWORD *)v23 + 6) = 1;
LABEL_12:
    v27 = (__int64)a8;
    v28 = a8[1] | (*a8 << 8);
    if ( v28 == 2048 || v28 == 0x8000 )
    {
      WfpHistogramInboundIncrement(1LL, v20, v53);
      v48 = *(_QWORD *)(*(_QWORD *)((char *)gPerProcessorContext + v21 + 64) + 16LL)
          + ((4LL * *(unsigned int *)(*(_QWORD *)((char *)gPerProcessorContext + v21 + 64) + 4LL) + 31) & 0xFFFFFFFFFFFFFFF8uLL);
      if ( *(_DWORD *)(v48 + 8) )
        v49 = *(unsigned int *)(v48 + 4LL * *(unsigned int *)(v48 + 12) + 24);
      else
        v49 = 0LL;
      if ( (unsigned int)v49 >= icmpPingHighWaterMark && !*(_DWORD *)((char *)gPerProcessorContext + v21 + 48) )
      {
        *(_DWORD *)((char *)gPerProcessorContext + v21 + 48) = 1;
        *(_QWORD *)((char *)gPerProcessorContext + v21 + 56) = 0LL;
        IndicateDoSAttackAudit(v49, 1LL, 0LL);
      }
      goto LABEL_56;
    }
  }
  else
  {
    v27 = (__int64)a8;
  }
  v21 = 72LL * v53;
  v29 = *(_DWORD *)((char *)gPerProcessorContext + v21 + 52) + 1;
  *(_DWORD *)((char *)gPerProcessorContext + v21 + 52) = v29;
  if ( v29 != 100 * (v29 / 0x64) )
  {
LABEL_15:
    v30 = WfpProcessInTransportStackIndication(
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
            v27,
            a11,
            0LL);
    goto LABEL_16;
  }
LABEL_56:
  if ( !*(_DWORD *)((char *)gPerProcessorContext + v21 + 48) )
    goto LABEL_15;
  v50 = *(_QWORD *)((char *)gPerProcessorContext + v21 + 64);
  v51 = (4LL * *(unsigned int *)(v50 + 4) + 31) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( *(_QWORD *)(v51 + *(_QWORD *)(v50 + 16) + 16) < (unsigned __int64)(unsigned int)icmpPingLowWaterMark )
  {
    *(_DWORD *)((char *)gPerProcessorContext + v21 + 48) = 0;
    IndicateDoSAttackAudit(v51, 0LL, *(_QWORD *)((char *)gPerProcessorContext + v21 + 56));
    goto LABEL_15;
  }
  ++*(_QWORD *)((char *)gPerProcessorContext + v21 + 56);
  v30 = 0;
LABEL_16:
  if ( !v30 )
    goto LABEL_58;
  v31 = v30 - 1;
  if ( !v31 )
  {
    v32 = 0;
    goto LABEL_19;
  }
  v52 = v31 - 1;
  if ( v52 )
  {
    if ( v52 == 1 )
    {
      v32 = 2;
      goto LABEL_19;
    }
LABEL_58:
    v32 = 1;
    goto LABEL_19;
  }
  v32 = 3;
LABEL_19:
  v33 = *(_QWORD *)(a12 + 8);
  v34 = *(_BYTE *)(a12 + 17);
  v35 = *(_DWORD *)(v33 + 136);
  if ( (v35 & 0x2000000) != 0 )
    v34 |= 1u;
  if ( (v35 & 0x100000) != 0 )
    v34 |= 2u;
  v36 = (_DWORD *)WfpNblInfoGet(v33);
  if ( v36 && (*v36 & 1) != 0 )
    v34 |= 4u;
  *(_BYTE *)(a12 + 17) = v34;
  if ( a13 )
    *(_DWORD *)(a13 + 136) &= ~0x800000u;
  v37 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v38 = *v37;
  if ( *v37 == 1 )
  {
    memset(&v58, 0, sizeof(v58));
    KeQueryDpcWatchdogInformation(&v58);
    v39 = v58.DpcTimeCount;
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
      return v32;
    --v37[26];
    v40 = v37 + 14;
    v39 = MEMORY[0xFFFFF78000000008];
    if ( !v37[26] )
      *v37 = 0;
  }
  v40[6] += v39 - v40[4];
  return v32;
}
