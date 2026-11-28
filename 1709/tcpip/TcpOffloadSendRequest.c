/*
 * XREFs of TcpOffloadSendRequest @ 0x1C0135704
 * Callers:
 *     TcpEnqueueTcbSend @ 0x1C004F9C0 (TcpEnqueueTcbSend.c)
 *     TcpOffloadComplete @ 0x1C01340A0 (TcpOffloadComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     OlmDereferenceConnection @ 0x1C012B8DC (OlmDereferenceConnection.c)
 *     OlmGetNlInterface @ 0x1C012BC7C (OlmGetNlInterface.c)
 *     OlmNotifyUploadIndicate @ 0x1C012C394 (OlmNotifyUploadIndicate.c)
 *     OlmQueryAbortPending @ 0x1C012C794 (OlmQueryAbortPending.c)
 *     OlmQueryResetUpdatePending @ 0x1C012CAC0 (OlmQueryResetUpdatePending.c)
 *     OlmQuerySendCallInProgress @ 0x1C012CAF0 (OlmQuerySendCallInProgress.c)
 *     TcpCaptureSendRequests @ 0x1C0133208 (TcpCaptureSendRequests.c)
 *     TcpOffloadAbortRequest @ 0x1C0133EE4 (TcpOffloadAbortRequest.c)
 *     TcpOffloadDisconnectRequest @ 0x1C01342E8 (TcpOffloadDisconnectRequest.c)
 *     TcpPrepareOffloadSendRequest @ 0x1C0135D94 (TcpPrepareOffloadSendRequest.c)
 *     TcpUpdateOffload @ 0x1C0135FE4 (TcpUpdateOffload.c)
 */

__int64 __fastcall TcpOffloadSendRequest(PKSPIN_LOCK SpinLock, __int64 a2, char a3, KIRQL a4)
{
  char v7; // r14
  char v8; // si
  KSPIN_LOCK *v9; // rcx
  __int64 v10; // r9
  __int64 v12; // r15
  int v13; // eax
  unsigned int v14; // ebp
  int updated; // ebp
  __int64 NlInterface; // rax
  __int64 v17; // r9
  __int64 v18; // r8
  _DWORD *v19; // roff
  KSPIN_LOCK v20; // rcx
  int v21; // eax
  KSPIN_LOCK *v22; // rcx
  KIRQL v23; // al
  __int64 v24; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v25[6]; // [rsp+28h] [rbp-30h] BYREF

  v7 = 0;
  v8 = 0;
  if ( OlmQuerySendCallInProgress((__int64)SpinLock, 1) == 1 )
  {
    KeReleaseSpinLock(v9, a4);
    return 259LL;
  }
  else
  {
    if ( !v10 )
      goto LABEL_6;
    v24 = TcpPrepareOffloadSendRequest(v9, v10);
    v12 = v24;
    if ( v24 )
    {
      while ( 1 )
      {
        *(_DWORD *)(SpinLock[87] + 80) = *(_DWORD *)(SpinLock[87] + 80) & 0xFFFB7FFF | 0x8000;
        if ( !v7 )
        {
          v7 = 1;
          ++*(_DWORD *)(SpinLock[87] + 20);
        }
        if ( OlmQueryResetUpdatePending((__int64)SpinLock) )
        {
          updated = TcpUpdateOffload(SpinLock);
          if ( updated < 0 )
          {
            OlmNotifyUploadIndicate(SpinLock, a4);
            v8 = 1;
LABEL_19:
            if ( updated >= 0 )
            {
              if ( OlmQueryAbortPending((__int64)SpinLock) == 1 )
              {
                if ( (int)TcpOffloadAbortRequest(v22, a4) < 0 )
                  v8 = 1;
                a4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
              }
            }
            else
            {
              v8 = 1;
            }
            OlmDereferenceConnection((__int64)SpinLock, a4);
            return v8 != 0 ? -1073741670 : 259;
          }
        }
        else
        {
          KeReleaseSpinLock(SpinLock, a4);
        }
        NlInterface = OlmGetNlInterface((__int64)SpinLock);
        (*(void (__fastcall **)(__int64, __int64, __int64))(v18 + 328))(NlInterface, v17 + 24, v12);
        a4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        v19 = (_DWORD *)(SpinLock[87] + 80);
        *v19 &= ~0x8000u;
        if ( (*v19 & 0x40000) == 0 )
        {
          v20 = SpinLock[87];
          v21 = *(_DWORD *)(v20 + 80);
          if ( (v21 & 8) != 0 )
          {
            *(_DWORD *)(v20 + 80) = v21 & 0xFFFFFFF7;
            updated = TcpOffloadDisconnectRequest(SpinLock, a4);
            a4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
          }
          else
          {
            updated = 0;
          }
          goto LABEL_19;
        }
LABEL_6:
        v13 = TcpCaptureSendRequests((__int64)SpinLock, &v24, v25);
        v14 = v13;
        if ( v13 == -1073741670 )
          break;
        if ( v13 < 0 )
        {
          if ( v7 )
          {
            OlmDereferenceConnection((__int64)SpinLock, a4);
          }
          else if ( !a3 )
          {
            KeReleaseSpinLock(SpinLock, a4);
          }
          return v14;
        }
        v12 = v24;
      }
      OlmNotifyUploadIndicate(SpinLock, a4);
      if ( v7 )
      {
        v23 = KeAcquireSpinLockRaiseToDpc(SpinLock);
        OlmDereferenceConnection((__int64)SpinLock, v23);
      }
    }
    else
    {
      OlmNotifyUploadIndicate(SpinLock, a4);
    }
    return 3221225626LL;
  }
}
