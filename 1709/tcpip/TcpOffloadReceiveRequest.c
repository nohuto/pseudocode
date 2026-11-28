/*
 * XREFs of TcpOffloadReceiveRequest @ 0x1C0134CE4
 * Callers:
 *     TcpRequestReceive @ 0x1C005B850 (TcpRequestReceive.c)
 *     TcpOffloadComplete @ 0x1C01340A0 (TcpOffloadComplete.c)
 *     TcpOffloadReceiveHandler @ 0x1C01349C0 (TcpOffloadReceiveHandler.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002EE28 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C009E1F0 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpQueryTimerTcb @ 0x1C00AA6C0 (TcpQueryTimerTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qd @ 0x1C0121DEC (WPP_SF_qd.c)
 *     OlmDereferenceConnection @ 0x1C012B8DC (OlmDereferenceConnection.c)
 *     OlmGetNlInterface @ 0x1C012BC7C (OlmGetNlInterface.c)
 *     OlmNotifyUploadIndicate @ 0x1C012C394 (OlmNotifyUploadIndicate.c)
 *     OlmQueryAbortPending @ 0x1C012C794 (OlmQueryAbortPending.c)
 *     OlmQueryReceiveCallInProgress @ 0x1C012CA0C (OlmQueryReceiveCallInProgress.c)
 *     ReleaseOffloadRequests @ 0x1C0133048 (ReleaseOffloadRequests.c)
 *     TcpMustNotOffloadReceiveRequest @ 0x1C0133E8C (TcpMustNotOffloadReceiveRequest.c)
 *     TcpOffloadAbortRequest @ 0x1C0133EE4 (TcpOffloadAbortRequest.c)
 *     TcpOffloadReceiveRequestWithPartialConsumption @ 0x1C0135368 (TcpOffloadReceiveRequestWithPartialConsumption.c)
 *     TcpPrepareOffloadReceiveRequest @ 0x1C0135C74 (TcpPrepareOffloadReceiveRequest.c)
 *     WPP_SF_ddd @ 0x1C0136234 (WPP_SF_ddd.c)
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 *     WPP_SF_qq @ 0x1C018BF8C (WPP_SF_qq.c)
 */

__int64 __fastcall TcpOffloadReceiveRequest(PKSPIN_LOCK SpinLock, char a2, KIRQL a3)
{
  char v3; // r14
  PKSPIN_LOCK v5; // rsi
  char v6; // r12
  unsigned int LockArray_high; // r15d
  char v9; // dl
  __int64 v10; // rcx
  unsigned int v11; // edi
  unsigned __int64 MicrosecondCount; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  KSPIN_LOCK v15; // rdi
  unsigned __int64 v16; // r12
  _QWORD *v17; // r15
  _QWORD *v18; // r8
  __int64 v19; // rdi
  __int64 v20; // rax
  char v21; // dl
  __int64 NlInterface; // rax
  __int64 v23; // r10
  __int64 v24; // r9
  unsigned int v25; // eax
  _DWORD *v26; // roff
  KSPIN_LOCK *v27; // rcx
  unsigned __int8 v28; // al
  __int64 v29; // rdx
  __int64 v30; // r8
  int v31; // r10d
  int v32; // r11d
  __int64 v34; // [rsp+20h] [rbp-58h]
  unsigned int v35; // [rsp+34h] [rbp-44h]
  char v36; // [rsp+80h] [rbp+8h]
  _QWORD *v38; // [rsp+98h] [rbp+20h]

  v3 = 0;
  v36 = 0;
  v5 = SpinLock + 47;
  v6 = a2;
  if ( !a2 || SpinLock[48] )
    *((_BYTE *)SpinLock + 474) &= ~1u;
  *((_BYTE *)SpinLock + 474) &= 0xE3u;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v35 = LockArray_high;
  if ( OlmQueryReceiveCallInProgress((__int64)SpinLock, 1)
    || ((unsigned __int8)v9 & (unsigned __int8)(*(_DWORD *)(v10 + 116) >> 23)) != 0
    || (*(_BYTE *)(v10 + 474) & 2) != 0 )
  {
    v11 = 259;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_44;
    }
    v28 = OlmQueryReceiveCallInProgress(v10, v9);
    WPP_SF_ddd(*((_QWORD *)WPP_GLOBAL_Control + 3), v29, v30, v28, v31, v32);
  }
  else
  {
    if ( *(_DWORD *)(*(_QWORD *)(v10 + 696) + 16LL) == 3 )
    {
      v11 = 259;
      goto LABEL_44;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
        v15 = SpinLock[48];
        v16 = MicrosecondCount / 0x3E8;
        if ( !v15 )
          goto LABEL_54;
        do
        {
          if ( (*(_DWORD *)(v15 + 64) & 1) == 0 )
            break;
          v15 = *(_QWORD *)(v15 + 72);
        }
        while ( v15 );
        if ( !v15 )
        {
LABEL_54:
          v11 = -2147483614;
          goto LABEL_39;
        }
        if ( !v5[3] )
          break;
        TcpOffloadReceiveRequestWithPartialConsumption(SpinLock);
      }
      if ( TcpMustNotOffloadReceiveRequest((__int64)SpinLock, 0LL, v13, v14) )
        break;
      v38 = (_QWORD *)TcpPrepareOffloadReceiveRequest(SpinLock, v15);
      v17 = v38;
      v18 = v38;
      if ( !v38 )
        goto LABEL_38;
      v19 = *(_QWORD *)(v15 + 72);
      if ( v19 )
      {
        while ( 1 )
        {
          v20 = TcpPrepareOffloadReceiveRequest(SpinLock, v19);
          *v17 = v20;
          v17 = (_QWORD *)v20;
          if ( !v20 )
            break;
          v19 = *(_QWORD *)(v19 + 72);
          if ( !v19 )
          {
            v18 = v38;
            goto LABEL_21;
          }
        }
        ReleaseOffloadRequests(v38, 1);
LABEL_38:
        OlmNotifyUploadIndicate(SpinLock, a3);
        v3 = 1;
        v11 = -1073741670;
        goto LABEL_39;
      }
LABEL_21:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          17LL,
          &WPP_021b8dc0e65b3c7c7f229c3a116fadbe_Traceguids,
          SpinLock,
          v18);
      }
      *((_BYTE *)v5 + 98) &= ~0x20u;
      if ( (unsigned int)TcpQueryTimerTcb((__int64)SpinLock, 3, v16) )
        TcpStopTimerTcbAndTraceInternal((__int64)SpinLock, v21, v21);
      *(_DWORD *)(SpinLock[87] + 80) = *(_DWORD *)(SpinLock[87] + 80) & 0xFFF5FFFF | 0x20000;
      if ( v36 )
      {
        KeReleaseSpinLock(SpinLock, a3);
      }
      else
      {
        ++*(_DWORD *)(SpinLock[87] + 20);
        KeReleaseSpinLock(SpinLock, a3);
        v36 = 1;
      }
      NlInterface = OlmGetNlInterface((__int64)SpinLock);
      v25 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(v24 + 352))(NlInterface, v23 + 24, v38);
      v11 = v25;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        LODWORD(v34) = v25;
        WPP_SF_qd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x12u,
          (__int64)&WPP_021b8dc0e65b3c7c7f229c3a116fadbe_Traceguids,
          SpinLock,
          v34);
      }
      a3 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v26 = (_DWORD *)(SpinLock[87] + 80);
      *v26 &= ~0x20000u;
      if ( (*v26 & 0x80000) == 0 || (*((_BYTE *)v5 + 98) & 2) != 0 )
      {
        if ( OlmQueryAbortPending((__int64)SpinLock) == 1 )
        {
          v11 = TcpOffloadAbortRequest(v27, a3);
          a3 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        }
        goto LABEL_39;
      }
      LockArray_high = v35;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_021b8dc0e65b3c7c7f229c3a116fadbe_Traceguids, SpinLock);
    }
    v11 = v36 != 0 ? 259 : -2147483614;
LABEL_39:
    v6 = a2;
  }
  if ( v36 )
  {
    if ( v3 )
      a3 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    OlmDereferenceConnection((__int64)SpinLock, a3);
    v3 = 1;
  }
LABEL_44:
  if ( v6 )
  {
    if ( v3 )
      KeAcquireSpinLockRaiseToDpc(SpinLock);
  }
  else if ( !v3 )
  {
    KeReleaseSpinLock(SpinLock, a3);
  }
  return v11;
}
