/*
 * XREFs of TcpInitiateOffload @ 0x1C0133748
 * Callers:
 *     TcpDisconnectTcb @ 0x1C00317A0 (TcpDisconnectTcb.c)
 *     TcpFlushDelay @ 0x1C004DD60 (TcpFlushDelay.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C004FF00 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     TcpDeliverInput @ 0x1C005BA70 (TcpDeliverInput.c)
 *     DoStateBasedProcessing @ 0x1C012B034 (DoStateBasedProcessing.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     TcpTcbHeaderSend @ 0x1C004E2F0 (TcpTcbHeaderSend.c)
 *     TcpRoundTcbRcvWnd @ 0x1C00A1C78 (TcpRoundTcbRcvWnd.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00A25E0 (TcpTotalAvailableTcbInput.c)
 *     InetInspectOffload @ 0x1C00A7AB0 (InetInspectOffload.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00AA420 (TcpTcbReassemblyEmptyList.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0pqqzq @ 0x1C0120700 (McTemplateK0pqqzq.c)
 *     TcpActivateDelegatedTcb @ 0x1C0123320 (TcpActivateDelegatedTcb.c)
 *     TcpMarkForOffloadTcb @ 0x1C0125580 (TcpMarkForOffloadTcb.c)
 *     OlmOffloadPermittedState @ 0x1C012C534 (OlmOffloadPermittedState.c)
 *     TcpCaptureSendRequests @ 0x1C0133208 (TcpCaptureSendRequests.c)
 *     TcpCopyCachedState @ 0x1C01332C0 (TcpCopyCachedState.c)
 *     TcpCopyDelegatedState @ 0x1C01333C4 (TcpCopyDelegatedState.c)
 *     TcpFailOffload @ 0x1C0133624 (TcpFailOffload.c)
 *     TcpOffloadComplete @ 0x1C01340A0 (TcpOffloadComplete.c)
 *     TcpOffloadScheduleFlushDelayQueue @ 0x1C01356D4 (TcpOffloadScheduleFlushDelayQueue.c)
 *     TcpComputeTcbRcvWnd @ 0x1C0137D60 (TcpComputeTcbRcvWnd.c)
 *     TcpFlushTcbSack @ 0x1C0138234 (TcpFlushTcbSack.c)
 */

void __fastcall TcpInitiateOffload(PKSPIN_LOCK SpinLock, KIRQL a2)
{
  KSPIN_LOCK v3; // rcx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  int v8; // eax
  int v9; // r11d
  unsigned int v10; // r8d
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rbx
  PSLIST_ENTRY v15; // rsi
  __int64 v16; // rdx
  __int64 (__fastcall *v17)(__int64, __int64, __int64, __int64); // rax
  __int64 v18; // r8
  __int64 v19; // rcx
  KSPIN_LOCK v20; // rbx
  __int64 v21; // rbx
  unsigned int v22; // r8d
  unsigned int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // r9
  KIRQL v28; // bl
  __int64 v29; // [rsp+20h] [rbp-69h]
  int v30; // [rsp+20h] [rbp-69h]
  __int64 v31; // [rsp+28h] [rbp-61h]
  __int64 v32; // [rsp+38h] [rbp-51h]
  __int64 v33; // [rsp+60h] [rbp-29h]
  GUID v34; // [rsp+70h] [rbp-19h] BYREF
  GUID v35; // [rsp+80h] [rbp-9h] BYREF
  GUID v36; // [rsp+90h] [rbp+7h] BYREF

  v3 = SpinLock[87];
  v5 = *(_DWORD *)(v3 + 80);
  if ( (v5 & 0x1000) == 0 )
  {
    *(_DWORD *)(v3 + 80) = v5 | 0x1000;
    *((_WORD *)SpinLock + 60) |= 0x40u;
    if ( (SpinLock[15] & 0x10) != 0 )
    {
      TcpTcbReassemblyEmptyList((__int64)SpinLock);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
      {
        *(_QWORD *)v34.Data4 = 0LL;
        v30 = *((_DWORD *)SpinLock + 31);
        *(_QWORD *)&v34.Data1 = SpinLock;
        McTemplateK0pqqzq(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_FLUSH_REASSEMBLY,
          &v34,
          SpinLock,
          v30,
          0,
          L"Offload initiated",
          0);
      }
    }
    if ( SpinLock[89] )
    {
      TcpFlushTcbSack(SpinLock);
      *((_DWORD *)SpinLock + 29) &= ~0x8000000u;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        LODWORD(v32) = 0;
        *(_QWORD *)v35.Data4 = 0LL;
        LODWORD(v31) = 0;
        LODWORD(v29) = *((_DWORD *)SpinLock + 31);
        *(_QWORD *)&v35.Data1 = SpinLock;
        McTemplateK0pqqzq(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_FLUSH_SACK,
          &v35,
          SpinLock,
          v29,
          v31,
          L"Offload initiated",
          v32);
      }
    }
  }
  if ( !OlmOffloadPermittedState((__int64)SpinLock) )
    goto LABEL_15;
  v7 = *((_DWORD *)SpinLock + 29);
  if ( (v7 & 0x47C00000) != 0 )
  {
    TcpMarkForOffloadTcb((__int64)SpinLock);
    KeReleaseSpinLock(SpinLock, a2);
  }
  else
  {
    *((_DWORD *)SpinLock + 153) |= 2u;
    *((_DWORD *)SpinLock + 29) = v7 & 0xFFFFDFFF;
    if ( *(_BYTE *)(SpinLock[2] + 160) == 2
      && ((*((_BYTE *)SpinLock + 601) & 2) == 0 || (*((_BYTE *)SpinLock + 604) & 0x40) != 0) )
    {
      *((_DWORD *)SpinLock + 142) = 16776960;
      TcpRoundTcbRcvWnd((__int64)SpinLock);
      *((_DWORD *)SpinLock + 29) |= 0x800u;
      v8 = TcpComputeTcbRcvWnd(SpinLock);
      if ( v9 != v8 )
      {
        LOBYTE(v6) = 16;
        TcpTcbHeaderSend(SpinLock, v6, 2u);
        KeAcquireSpinLockAtDpcLevel(SpinLock);
        if ( !OlmOffloadPermittedState((__int64)SpinLock) )
          goto LABEL_15;
      }
    }
    if ( *((_DWORD *)SpinLock + 138) - *((_DWORD *)SpinLock + 86) < 0
      && (LOBYTE(v6) = 16,
          TcpTcbHeaderSend(SpinLock, v6, 2u),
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
    v10 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v11 = *(_DWORD *)TcpOffloadBlockPool - 1;
    if ( v10 < *(_DWORD *)TcpOffloadBlockPool )
      v11 = v10;
    v12 = v11;
    v13 = *((_QWORD *)TcpOffloadBlockPool + 4);
    v14 = *(_QWORD *)(v13 + 8 * v12);
    if ( !*(_BYTE *)(v14 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpOffloadBlockPool, *(_QWORD *)(v13 + 8 * v12));
    ++*(_DWORD *)(v14 + 20);
    v15 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v14);
    if ( !v15 )
    {
      v16 = *(unsigned int *)(v14 + 44);
      v17 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v14 + 48);
      v18 = *(unsigned int *)(v14 + 40);
      v19 = *(unsigned int *)(v14 + 36);
      ++*(_DWORD *)(v14 + 24);
      v15 = (PSLIST_ENTRY)v17(v19, v16, v18, v14);
      if ( !v15 )
        goto LABEL_16;
    }
    memset(v15, 0, 0x160uLL);
    LODWORD(v15->Next) = 23068945;
    v15[4].Next = (_SLIST_ENTRY *)SpinLock;
    *((_QWORD *)&v15[3].Next + 1) = SpinLock[87] + 24;
    v15[2].Next = (_SLIST_ENTRY *)SpinLock[3];
    *((_QWORD *)&v15[2].Next + 1) = SpinLock[84];
    v15[3].Next = v15 + 11;
    v20 = SpinLock[87];
    LODWORD(v15[7].Next) = *(_DWORD *)(*(_QWORD *)(v20 + 56) + 164LL);
    v21 = *(_QWORD *)(*(_QWORD *)(v20 + 56) + 16LL);
    *((_DWORD *)&v15[9].Next + 3) = 0;
    WORD1(v15[10].Next) = *((_WORD *)SpinLock + 57);
    WORD2(v15[10].Next) = *((_WORD *)SpinLock + 56);
    *((_WORD *)&v15[10].Next + 4) = *((_WORD *)SpinLock + 81);
    *((_DWORD *)&v15[10].Next + 3) = *((_DWORD *)SpinLock + 14);
    if ( (*((_BYTE *)SpinLock + 601) & 0x20) != 0 )
    {
      LOWORD(v15[10].Next) |= 4u;
      BYTE6(v15[10].Next) ^= (BYTE6(v15[10].Next) ^ *((_BYTE *)SpinLock + 608)) & 0xF;
      BYTE6(v15[10].Next) = BYTE6(v15[10].Next) & 0xF | (16 * *((_BYTE *)SpinLock + 609));
    }
    if ( (*((_BYTE *)SpinLock + 601) & 0x10) != 0 )
      LOWORD(v15[10].Next) |= 1u;
    if ( (*((_BYTE *)SpinLock + 601) & 4) != 0 )
    {
      LOWORD(v15[10].Next) |= 2u;
      if ( SpinLock[89] )
      {
        TcpFlushTcbSack(SpinLock);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
        {
          LODWORD(v32) = 0;
          *(_QWORD *)v36.Data4 = 0LL;
          *(_QWORD *)&v36.Data1 = SpinLock;
          LODWORD(v31) = 0;
          LODWORD(v29) = *((_DWORD *)SpinLock + 31);
          McTemplateK0pqqzq(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_FLUSH_SACK,
            &v36,
            SpinLock,
            v29,
            v31,
            L"Offload initiated",
            v32);
        }
      }
    }
    TcpCopyCachedState((__int64)SpinLock, &v15[11]);
    TcpCopyDelegatedState((__int64)SpinLock, (__int64)&v15[14], 0);
    *((_DWORD *)&v15[9].Next + 2) = 24;
    LODWORD(v15[11].Next) = 48;
    LODWORD(v15[14].Next) = 128;
    if ( SpinLock[35] && (int)TcpCaptureSendRequests((__int64)SpinLock, &v15[20].Next, (_QWORD *)&v15[20].Next + 1) < 0 )
    {
      if ( TcpActivateDelegatedTcb(SpinLock, (__int64)&v15[14], 0, 2u, 0LL) )
        TcpOffloadScheduleFlushDelayQueue();
      KeLowerIrql(a2);
      v22 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v23 = *(_DWORD *)TcpOffloadBlockPool - 1;
      if ( v22 < *(_DWORD *)TcpOffloadBlockPool )
        v23 = v22;
      v24 = v23;
      v25 = *((_QWORD *)TcpOffloadBlockPool + 4);
      v26 = *(_QWORD *)(v25 + 8 * v24);
      if ( !*(_BYTE *)(v26 + 112) )
        PplpLazyInitializeLookasideList((__int64)TcpOffloadBlockPool, *(_QWORD *)(v25 + 8 * v24));
      ++*(_DWORD *)(v26 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v26) < *(_WORD *)(v26 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v26, v15);
      }
      else
      {
        ++*(_DWORD *)(v26 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v26 + 56))(v15, v26);
      }
    }
    else
    {
      v15[9].Next = v15[20].Next;
      KeReleaseSpinLock(SpinLock, a2);
      if ( (int)InetInspectOffload(
                  (__int64)SpinLock,
                  SpinLock[83],
                  *(_WORD *)(SpinLock[2] + 24),
                  v27,
                  *((_WORD *)SpinLock + 56),
                  *((_WORD *)SpinLock + 57),
                  (__int64 *)SpinLock[3],
                  SpinLock[85],
                  0,
                  0,
                  v21,
                  0,
                  v33,
                  0LL) >= 0 )
      {
        (*(void (__fastcall **)(PSLIST_ENTRY))(*(_QWORD *)(SpinLock[2] + 48) + 104LL))(v15);
      }
      else
      {
        *((_DWORD *)&v15[1].Next + 2) = -1071443953;
        v28 = KfRaiseIrql(2u);
        if ( (unsigned __int8)TcpOffloadComplete(v15) )
          TcpOffloadScheduleFlushDelayQueue();
        KeLowerIrql(v28);
      }
    }
  }
}
