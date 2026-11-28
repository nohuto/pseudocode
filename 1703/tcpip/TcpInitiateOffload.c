/*
 * XREFs of TcpInitiateOffload @ 0x1C012D070
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0001790 (TcpDisconnectTcb.c)
 *     TcpFlushDelay @ 0x1C0022250 (TcpFlushDelay.c)
 *     TcpDeliverInput @ 0x1C00644A0 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C006DE90 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     DoStateBasedProcessing @ 0x1C0124344 (DoStateBasedProcessing.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C0001F3C (TcpTotalAvailableTcbInput.c)
 *     TcpTcbHeaderSend @ 0x1C002E680 (TcpTcbHeaderSend.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     TcpFlushTcbSack @ 0x1C0078E78 (TcpFlushTcbSack.c)
 *     TcpRoundTcbRcvWnd @ 0x1C00A1F08 (TcpRoundTcbRcvWnd.c)
 *     InetInspectOffload @ 0x1C00B58C0 (InetInspectOffload.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_pqqzq @ 0x1C011B3B0 (Template_pqqzq.c)
 *     TcpActivateDelegatedTcb @ 0x1C011BB20 (TcpActivateDelegatedTcb.c)
 *     TcpMarkForOffloadTcb @ 0x1C011DFDC (TcpMarkForOffloadTcb.c)
 *     OlmOffloadPermittedState @ 0x1C0125578 (OlmOffloadPermittedState.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C012C6BC (TcpTcbReassemblyEmptyList.c)
 *     TcpCaptureSendRequests @ 0x1C012CB24 (TcpCaptureSendRequests.c)
 *     TcpCopyCachedState @ 0x1C012CBDC (TcpCopyCachedState.c)
 *     TcpCopyDelegatedState @ 0x1C012CCE0 (TcpCopyDelegatedState.c)
 *     TcpFailOffload @ 0x1C012CF4C (TcpFailOffload.c)
 *     TcpOffloadComplete @ 0x1C012D9A0 (TcpOffloadComplete.c)
 *     TcpOffloadScheduleFlushDelayQueue @ 0x1C012EFD4 (TcpOffloadScheduleFlushDelayQueue.c)
 *     TcpComputeTcbRcvWnd @ 0x1C0131470 (TcpComputeTcbRcvWnd.c)
 */

void __fastcall TcpInitiateOffload(PKSPIN_LOCK SpinLock, KIRQL a2)
{
  KSPIN_LOCK v3; // rcx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v9; // eax
  int v10; // eax
  int v11; // r11d
  __int64 v12; // rax
  __int64 v13; // rbx
  PSLIST_ENTRY v14; // rsi
  __int64 v15; // rdx
  __int64 (__fastcall *v16)(__int64, __int64, __int64, __int64); // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  KSPIN_LOCK v19; // rbx
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // r8
  KIRQL v25; // bl
  __int64 v26; // [rsp+20h] [rbp-69h]
  int v27; // [rsp+20h] [rbp-69h]
  __int64 v28; // [rsp+28h] [rbp-61h]
  __int64 v29; // [rsp+38h] [rbp-51h]
  __int64 v30; // [rsp+58h] [rbp-31h]
  GUID v31; // [rsp+70h] [rbp-19h] BYREF
  GUID v32; // [rsp+80h] [rbp-9h] BYREF
  GUID v33; // [rsp+90h] [rbp+7h] BYREF

  v3 = SpinLock[87];
  v5 = *(_DWORD *)(v3 + 80);
  if ( (v5 & 0x1000) == 0 )
  {
    *(_DWORD *)(v3 + 80) = v5 | 0x1000;
    *((_WORD *)SpinLock + 60) |= 0x40u;
    if ( (SpinLock[15] & 0x10) != 0 )
    {
      TcpTcbReassemblyEmptyList((__int64)SpinLock, 4096LL);
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
      {
        *(_QWORD *)v31.Data4 = 0LL;
        v27 = *((_DWORD *)SpinLock + 31);
        *(_QWORD *)&v31.Data1 = SpinLock;
        Template_pqqzq(v6, &TCP_FLUSH_REASSEMBLY, &v31, SpinLock, v27, 0, L"Offload initiated", 0);
      }
    }
    if ( SpinLock[89] )
    {
      TcpFlushTcbSack((__int64)SpinLock);
      *((_DWORD *)SpinLock + 29) &= ~0x8000000u;
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        LODWORD(v29) = 0;
        *(_QWORD *)v32.Data4 = 0LL;
        LODWORD(v28) = 0;
        LODWORD(v26) = *((_DWORD *)SpinLock + 31);
        *(_QWORD *)&v32.Data1 = SpinLock;
        Template_pqqzq(v7, &TCP_FLUSH_SACK, &v32, SpinLock, v26, v28, L"Offload initiated", v29);
      }
    }
  }
  if ( !OlmOffloadPermittedState((__int64)SpinLock) )
    goto LABEL_15;
  v9 = *((_DWORD *)SpinLock + 29);
  if ( (v9 & 0x47C00000) != 0 )
  {
    TcpMarkForOffloadTcb((__int64)SpinLock);
    KeReleaseSpinLock(SpinLock, a2);
  }
  else
  {
    *((_DWORD *)SpinLock + 153) |= 2u;
    *((_DWORD *)SpinLock + 29) = v9 & 0xFFFFDFFF;
    if ( *(_BYTE *)(SpinLock[2] + 160) == 2
      && ((*((_BYTE *)SpinLock + 601) & 2) == 0 || (*((_BYTE *)SpinLock + 604) & 0x20) != 0) )
    {
      *((_DWORD *)SpinLock + 142) = 16776960;
      TcpRoundTcbRcvWnd((__int64)SpinLock);
      *((_DWORD *)SpinLock + 29) |= 0x800u;
      v10 = TcpComputeTcbRcvWnd(SpinLock);
      if ( v11 != v10 )
      {
        LOBYTE(v8) = 16;
        TcpTcbHeaderSend(SpinLock, v8, 2u);
        KeAcquireSpinLockAtDpcLevel(SpinLock);
        if ( !OlmOffloadPermittedState((__int64)SpinLock) )
          goto LABEL_15;
      }
    }
    if ( *((_DWORD *)SpinLock + 138) - *((_DWORD *)SpinLock + 86) < 0
      && (LOBYTE(v8) = 16,
          TcpTcbHeaderSend(SpinLock, v8, 2u),
          KeAcquireSpinLockAtDpcLevel(SpinLock),
          !OlmOffloadPermittedState((__int64)SpinLock))
      || *((unsigned int *)SpinLock + 142) < (unsigned __int64)*((unsigned int *)SpinLock + 90)
                                           + TcpTotalAvailableTcbInput((__int64)SpinLock) )
    {
LABEL_15:
      *((_DWORD *)SpinLock + 29) &= ~0x2000u;
LABEL_16:
      TcpFailOffload(SpinLock, a2);
      return;
    }
    v12 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v12 >= *(_DWORD *)TcpOffloadBlockPool )
      v12 = (unsigned int)(*(_DWORD *)TcpOffloadBlockPool - 1);
    v13 = *(_QWORD *)(*((_QWORD *)TcpOffloadBlockPool + 4) + 8 * v12);
    if ( !*(_BYTE *)(v13 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)TcpOffloadBlockPool,
        *(_QWORD *)(*((_QWORD *)TcpOffloadBlockPool + 4) + 8 * v12));
    ++*(_DWORD *)(v13 + 20);
    v14 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v13);
    if ( !v14 )
    {
      v15 = *(unsigned int *)(v13 + 44);
      v16 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v13 + 48);
      v17 = *(unsigned int *)(v13 + 40);
      v18 = *(unsigned int *)(v13 + 36);
      ++*(_DWORD *)(v13 + 24);
      v14 = (PSLIST_ENTRY)v16(v18, v15, v17, v13);
      if ( !v14 )
        goto LABEL_16;
    }
    memset(v14, 0, 0x160uLL);
    LODWORD(v14->Next) = 23068945;
    v14[4].Next = (_SLIST_ENTRY *)SpinLock;
    *((_QWORD *)&v14[3].Next + 1) = SpinLock[87] + 24;
    v14[2].Next = (_SLIST_ENTRY *)SpinLock[3];
    *((_QWORD *)&v14[2].Next + 1) = SpinLock[84];
    v14[3].Next = v14 + 11;
    v19 = SpinLock[87];
    LODWORD(v14[7].Next) = *(_DWORD *)(*(_QWORD *)(v19 + 56) + 164LL);
    v20 = *(_QWORD *)(*(_QWORD *)(v19 + 56) + 16LL);
    *((_DWORD *)&v14[9].Next + 3) = 0;
    WORD1(v14[10].Next) = *((_WORD *)SpinLock + 57);
    WORD2(v14[10].Next) = *((_WORD *)SpinLock + 56);
    *((_WORD *)&v14[10].Next + 4) = *((_WORD *)SpinLock + 81);
    *((_DWORD *)&v14[10].Next + 3) = *((_DWORD *)SpinLock + 14);
    if ( (*((_BYTE *)SpinLock + 601) & 0x20) != 0 )
    {
      LOWORD(v14[10].Next) |= 4u;
      BYTE6(v14[10].Next) ^= (BYTE6(v14[10].Next) ^ *((_BYTE *)SpinLock + 608)) & 0xF;
      BYTE6(v14[10].Next) = BYTE6(v14[10].Next) & 0xF | (16 * *((_BYTE *)SpinLock + 609));
    }
    if ( (*((_BYTE *)SpinLock + 601) & 0x10) != 0 )
      LOWORD(v14[10].Next) |= 1u;
    if ( (*((_BYTE *)SpinLock + 601) & 4) != 0 )
    {
      LOWORD(v14[10].Next) |= 2u;
      if ( SpinLock[89] )
      {
        TcpFlushTcbSack((__int64)SpinLock);
        if ( dword_1C01DE0A4 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (v21 = 512LL, (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
            {
              LODWORD(v29) = 0;
              *(_QWORD *)v33.Data4 = 0LL;
              *(_QWORD *)&v33.Data1 = SpinLock;
              LODWORD(v28) = 0;
              LODWORD(v26) = *((_DWORD *)SpinLock + 31);
              Template_pqqzq(v21, &TCP_FLUSH_SACK, &v33, SpinLock, v26, v28, L"Offload initiated", v29);
            }
          }
        }
      }
    }
    TcpCopyCachedState((__int64)SpinLock, &v14[11]);
    TcpCopyDelegatedState((__int64)SpinLock, (__int64)&v14[14], 0);
    *((_DWORD *)&v14[9].Next + 2) = 24;
    LODWORD(v14[11].Next) = 48;
    LODWORD(v14[14].Next) = 128;
    if ( SpinLock[35] && (int)TcpCaptureSendRequests((__int64)SpinLock, &v14[20].Next, (_QWORD *)&v14[20].Next + 1) < 0 )
    {
      if ( TcpActivateDelegatedTcb(SpinLock, (__int64)&v14[14], 0, 2u, 0LL) )
        TcpOffloadScheduleFlushDelayQueue();
      KeLowerIrql(a2);
      v22 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v22 >= *(_DWORD *)TcpOffloadBlockPool )
        v22 = (unsigned int)(*(_DWORD *)TcpOffloadBlockPool - 1);
      v23 = *(_QWORD *)(*((_QWORD *)TcpOffloadBlockPool + 4) + 8 * v22);
      if ( !*(_BYTE *)(v23 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)TcpOffloadBlockPool,
          *(_QWORD *)(*((_QWORD *)TcpOffloadBlockPool + 4) + 8 * v22));
      ++*(_DWORD *)(v23 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v23) < *(_WORD *)(v23 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v23, v14);
      }
      else
      {
        ++*(_DWORD *)(v23 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v23 + 56))(v14, v23);
      }
    }
    else
    {
      v14[9].Next = v14[20].Next;
      KeReleaseSpinLock(SpinLock, a2);
      if ( (int)InetInspectOffload(
                  SpinLock[83],
                  *(_WORD *)(SpinLock[2] + 24),
                  v24,
                  *((_WORD *)SpinLock + 56),
                  *((_WORD *)SpinLock + 57),
                  (__int64 *)SpinLock[3],
                  SpinLock[85],
                  0,
                  0,
                  v20,
                  0,
                  v30,
                  0LL) >= 0 )
      {
        (*(void (__fastcall **)(PSLIST_ENTRY))(*(_QWORD *)(SpinLock[2] + 48) + 104LL))(v14);
      }
      else
      {
        *((_DWORD *)&v14[1].Next + 2) = -1071443953;
        v25 = KfRaiseIrql(2u);
        if ( (unsigned __int8)TcpOffloadComplete(v14) )
          TcpOffloadScheduleFlushDelayQueue();
        KeLowerIrql(v25);
      }
    }
  }
}
