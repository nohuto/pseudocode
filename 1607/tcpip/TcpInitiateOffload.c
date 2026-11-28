/*
 * XREFs of TcpInitiateOffload @ 0x1C012ED1C
 * Callers:
 *     TcpDeliverInput @ 0x1C0007790 (TcpDeliverInput.c)
 *     TcpDisconnectTcb @ 0x1C0008A44 (TcpDisconnectTcb.c)
 *     TcpEnqueueTcbSendOlmNotifySendComplete @ 0x1C003CD10 (TcpEnqueueTcbSendOlmNotifySendComplete.c)
 *     TcpFlushDelay @ 0x1C003F390 (TcpFlushDelay.c)
 *     DoStateBasedProcessing @ 0x1C0124E64 (DoStateBasedProcessing.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C0002044 (TcpTotalAvailableTcbInput.c)
 *     TcpFlushTcbSack @ 0x1C001D404 (TcpFlushTcbSack.c)
 *     TcpRoundTcbRcvWnd @ 0x1C001DCFC (TcpRoundTcbRcvWnd.c)
 *     TcpTcbHeaderSend @ 0x1C003B690 (TcpTcbHeaderSend.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     InetInspectOffload @ 0x1C00B7064 (InetInspectOffload.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_pqqzq @ 0x1C011CD04 (Template_pqqzq.c)
 *     TcpActivateDelegatedTcb @ 0x1C011D3CC (TcpActivateDelegatedTcb.c)
 *     TcpMarkForOffloadTcb @ 0x1C011F9E0 (TcpMarkForOffloadTcb.c)
 *     OlmOffloadPermittedState @ 0x1C0126150 (OlmOffloadPermittedState.c)
 *     TcpComputeTcbRcvWnd @ 0x1C012CA60 (TcpComputeTcbRcvWnd.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C012E3D0 (TcpTcbReassemblyEmptyList.c)
 *     TcpCaptureSendRequests @ 0x1C012E804 (TcpCaptureSendRequests.c)
 *     TcpCopyCachedState @ 0x1C012E8B8 (TcpCopyCachedState.c)
 *     TcpCopyDelegatedState @ 0x1C012E9B0 (TcpCopyDelegatedState.c)
 *     TcpFailOffload @ 0x1C012EC10 (TcpFailOffload.c)
 *     TcpOffloadComplete @ 0x1C012F62C (TcpOffloadComplete.c)
 *     TcpOffloadScheduleFlushDelayQueue @ 0x1C0130BD0 (TcpOffloadScheduleFlushDelayQueue.c)
 */

void __fastcall TcpInitiateOffload(PKSPIN_LOCK SpinLock, __int64 a2, __int64 a3)
{
  KSPIN_LOCK v4; // rcx
  KIRQL v5; // r14
  int v6; // eax
  __int16 v7; // ax
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  int v12; // r11d
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rbx
  PSLIST_ENTRY v19; // rsi
  __int64 v20; // rdx
  __int64 (__fastcall *v21)(__int64, __int64, __int64, __int64); // rax
  __int64 v22; // r8
  __int64 v23; // rcx
  KSPIN_LOCK v24; // rbx
  __int64 v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // r8
  KIRQL v30; // bl
  __int64 v31; // [rsp+20h] [rbp-69h]
  int v32; // [rsp+20h] [rbp-69h]
  __int64 v33; // [rsp+28h] [rbp-61h]
  __int64 v34; // [rsp+38h] [rbp-51h]
  __int64 v35; // [rsp+58h] [rbp-31h]
  GUID v36; // [rsp+70h] [rbp-19h] BYREF
  GUID v37; // [rsp+80h] [rbp-9h] BYREF
  GUID v38; // [rsp+90h] [rbp+7h] BYREF

  v4 = SpinLock[84];
  v5 = a2;
  v6 = *(_DWORD *)(v4 + 80);
  if ( (v6 & 0x1000) == 0 )
  {
    *(_DWORD *)(v4 + 80) = v6 | 0x1000;
    v7 = *((_WORD *)SpinLock + 60) | 0x40;
    *((_WORD *)SpinLock + 60) = v7;
    if ( (v7 & 0x10) != 0 )
    {
      TcpTcbReassemblyEmptyList((__int64)SpinLock, a2);
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
      {
        *(_QWORD *)v36.Data4 = 0LL;
        v32 = *((_DWORD *)SpinLock + 31);
        *(_QWORD *)&v36.Data1 = SpinLock;
        Template_pqqzq(v8, &TCP_FLUSH_REASSEMBLY, &v36, SpinLock, v32, 0, L"Offload initiated", 0);
      }
    }
    if ( SpinLock[86] )
    {
      TcpFlushTcbSack((__int64)SpinLock);
      *((_DWORD *)SpinLock + 29) &= ~0x8000000u;
      if ( dword_1C01C9064 == 1
        && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
      {
        LODWORD(v34) = 0;
        *(_QWORD *)v37.Data4 = 0LL;
        LODWORD(v33) = 0;
        LODWORD(v31) = *((_DWORD *)SpinLock + 31);
        *(_QWORD *)&v37.Data1 = SpinLock;
        Template_pqqzq(v9, &TCP_FLUSH_SACK, &v37, SpinLock, v31, v33, L"Offload initiated", v34);
      }
    }
  }
  if ( !OlmOffloadPermittedState((__int64)SpinLock, a2, a3) )
    goto LABEL_15;
  v10 = *((_DWORD *)SpinLock + 29);
  if ( (v10 & 0x47C00000) != 0 )
  {
    TcpMarkForOffloadTcb((__int64)SpinLock);
    KeReleaseSpinLock(SpinLock, v5);
  }
  else
  {
    *((_DWORD *)SpinLock + 147) |= 2u;
    *((_DWORD *)SpinLock + 29) = v10 & 0xFFFFDFFF;
    if ( *(_BYTE *)(SpinLock[2] + 160) == 2 && ((SpinLock[72] & 2) == 0 || (*((_BYTE *)SpinLock + 579) & 0x40) != 0) )
    {
      *((_DWORD *)SpinLock + 136) = 16776960;
      TcpRoundTcbRcvWnd((__int64)SpinLock);
      *((_DWORD *)SpinLock + 29) |= 0x800u;
      v11 = TcpComputeTcbRcvWnd((__int64)SpinLock);
      if ( v12 != v11 )
      {
        TcpTcbHeaderSend(SpinLock, 16, 2u);
        KeAcquireSpinLockAtDpcLevel(SpinLock);
        if ( !OlmOffloadPermittedState((__int64)SpinLock, v13, v14) )
          goto LABEL_15;
      }
    }
    if ( *((_DWORD *)SpinLock + 132) - *((_DWORD *)SpinLock + 79) < 0
      && (TcpTcbHeaderSend(SpinLock, 16, 2u),
          KeAcquireSpinLockAtDpcLevel(SpinLock),
          !OlmOffloadPermittedState((__int64)SpinLock, v15, v16))
      || *((unsigned int *)SpinLock + 136) < (unsigned __int64)*((unsigned int *)SpinLock + 83)
                                           + TcpTotalAvailableTcbInput((__int64)SpinLock) )
    {
LABEL_15:
      *((_DWORD *)SpinLock + 29) &= ~0x2000u;
LABEL_16:
      TcpFailOffload((char *)SpinLock, v5);
      return;
    }
    v17 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v17 >= *(_DWORD *)TcpOffloadBlockPool )
      v17 = (unsigned int)(*(_DWORD *)TcpOffloadBlockPool - 1);
    v18 = *(_QWORD *)(*((_QWORD *)TcpOffloadBlockPool + 4) + 8 * v17);
    if ( !*(_BYTE *)(v18 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)TcpOffloadBlockPool,
        *(_QWORD *)(*((_QWORD *)TcpOffloadBlockPool + 4) + 8 * v17));
    ++*(_DWORD *)(v18 + 20);
    v19 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v18);
    if ( !v19 )
    {
      v20 = *(unsigned int *)(v18 + 44);
      v21 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v18 + 48);
      v22 = *(unsigned int *)(v18 + 40);
      v23 = *(unsigned int *)(v18 + 36);
      ++*(_DWORD *)(v18 + 24);
      v19 = (PSLIST_ENTRY)v21(v23, v20, v22, v18);
      if ( !v19 )
        goto LABEL_16;
    }
    memset(v19, 0, 0x160uLL);
    LODWORD(v19->Next) = 23068945;
    v19[4].Next = (_SLIST_ENTRY *)SpinLock;
    *((_QWORD *)&v19[3].Next + 1) = SpinLock[84] + 24;
    v19[2].Next = (_SLIST_ENTRY *)SpinLock[3];
    *((_QWORD *)&v19[2].Next + 1) = SpinLock[81];
    v19[3].Next = v19 + 11;
    v24 = SpinLock[84];
    LODWORD(v19[7].Next) = *(_DWORD *)(*(_QWORD *)(v24 + 56) + 164LL);
    v25 = *(_QWORD *)(*(_QWORD *)(v24 + 56) + 16LL);
    *((_DWORD *)&v19[9].Next + 3) = 0;
    WORD1(v19[10].Next) = *((_WORD *)SpinLock + 57);
    WORD2(v19[10].Next) = *((_WORD *)SpinLock + 56);
    *((_WORD *)&v19[10].Next + 4) = *((_WORD *)SpinLock + 81);
    *((_DWORD *)&v19[10].Next + 3) = *((_DWORD *)SpinLock + 14);
    if ( (SpinLock[72] & 0x20) != 0 )
    {
      LOWORD(v19[10].Next) |= 4u;
      BYTE6(v19[10].Next) ^= (BYTE6(v19[10].Next) ^ *((_BYTE *)SpinLock + 584)) & 0xF;
      BYTE6(v19[10].Next) = BYTE6(v19[10].Next) & 0xF | (16 * *((_BYTE *)SpinLock + 585));
    }
    if ( (SpinLock[72] & 0x10) != 0 )
      LOWORD(v19[10].Next) |= 1u;
    if ( (SpinLock[72] & 4) != 0 )
    {
      LOWORD(v19[10].Next) |= 2u;
      if ( SpinLock[86] )
      {
        TcpFlushTcbSack((__int64)SpinLock);
        if ( dword_1C01C9064 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (v26 = 4096LL, (*((_WORD *)SpinLock + 293) & 0x1000) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
            {
              LODWORD(v34) = 0;
              *(_QWORD *)v38.Data4 = 0LL;
              *(_QWORD *)&v38.Data1 = SpinLock;
              LODWORD(v33) = 0;
              LODWORD(v31) = *((_DWORD *)SpinLock + 31);
              Template_pqqzq(v26, &TCP_FLUSH_SACK, &v38, SpinLock, v31, v33, L"Offload initiated", v34);
            }
          }
        }
      }
    }
    TcpCopyCachedState((__int64)SpinLock, &v19[11]);
    TcpCopyDelegatedState((__int64)SpinLock, (__int64)&v19[14], 0);
    *((_DWORD *)&v19[9].Next + 2) = 24;
    LODWORD(v19[11].Next) = 48;
    LODWORD(v19[14].Next) = 128;
    if ( SpinLock[33] && (int)TcpCaptureSendRequests((__int64)SpinLock, &v19[20].Next, (_QWORD *)&v19[20].Next + 1) < 0 )
    {
      if ( TcpActivateDelegatedTcb((char *)SpinLock, (__int64)&v19[14], 0, 2u, 0LL) )
        TcpOffloadScheduleFlushDelayQueue();
      KeLowerIrql(v5);
      v27 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v27 >= *(_DWORD *)TcpOffloadBlockPool )
        v27 = (unsigned int)(*(_DWORD *)TcpOffloadBlockPool - 1);
      v28 = *(_QWORD *)(*((_QWORD *)TcpOffloadBlockPool + 4) + 8 * v27);
      if ( !*(_BYTE *)(v28 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)TcpOffloadBlockPool,
          *(_QWORD *)(*((_QWORD *)TcpOffloadBlockPool + 4) + 8 * v27));
      ++*(_DWORD *)(v28 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v28) < *(_WORD *)(v28 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v28, v19);
      }
      else
      {
        ++*(_DWORD *)(v28 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v28 + 56))(v19, v28);
      }
    }
    else
    {
      v19[9].Next = v19[20].Next;
      KeReleaseSpinLock(SpinLock, v5);
      if ( (int)InetInspectOffload(
                  SpinLock[80],
                  *(_WORD *)(SpinLock[2] + 24),
                  v29,
                  *((_WORD *)SpinLock + 56),
                  *((_WORD *)SpinLock + 57),
                  (__int64 *)SpinLock[3],
                  SpinLock[82],
                  0,
                  0,
                  v25,
                  0,
                  v35,
                  0LL) >= 0 )
      {
        (*(void (__fastcall **)(PSLIST_ENTRY))(*(_QWORD *)(SpinLock[2] + 48) + 104LL))(v19);
      }
      else
      {
        *((_DWORD *)&v19[1].Next + 2) = -1071443953;
        v30 = KfRaiseIrql(2u);
        if ( (unsigned __int8)TcpOffloadComplete(v19) )
          TcpOffloadScheduleFlushDelayQueue();
        KeLowerIrql(v30);
      }
    }
  }
}
