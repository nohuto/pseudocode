/*
 * XREFs of TcpOffloadSendRequestComplete @ 0x1C012F250
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBufferList @ 0x1C00ABDD8 (NetioRestoreNetBufferList.c)
 *     TcpCompleteTcbSend @ 0x1C01197FC (TcpCompleteTcbSend.c)
 *     OlmNotifyAcknowledgeComplete @ 0x1C0124DB0 (OlmNotifyAcknowledgeComplete.c)
 *     OlmNotifyUploadIndicate @ 0x1C01253D8 (OlmNotifyUploadIndicate.c)
 *     OlmRecordOffloadOperationFailure @ 0x1C0125C14 (OlmRecordOffloadOperationFailure.c)
 *     NdisStatusToNtStatus @ 0x1C012C938 (NdisStatusToNtStatus.c)
 */

__int64 __fastcall TcpOffloadSendRequestComplete(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rax
  __int64 v5; // r12
  __int64 v6; // r13
  int v7; // r14d
  __int64 v8; // r15
  KSPIN_LOCK *v9; // rdi
  __int64 v10; // rbx
  KIRQL v11; // bp
  unsigned __int64 v12; // r8
  KIRQL v13; // dl
  KSPIN_LOCK *v14; // rcx
  int v15; // eax
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 result; // rax
  int v19; // [rsp+60h] [rbp+8h]

  do
  {
    v4 = *(_QWORD *)(a1 + 8);
    v5 = *(_QWORD *)(v4 + 8);
    v19 = *(_DWORD *)(v4 + 16);
    NetioRestoreNetBufferList(a1);
    v6 = *(_QWORD *)(a1 + 88);
    v7 = *(_DWORD *)(a1 + 140);
    v8 = *(unsigned int *)(a1 + 144);
    v9 = *(KSPIN_LOCK **)(v6 + 16);
    v10 = *(_QWORD *)(v6 + 8);
    v11 = KeAcquireSpinLockRaiseToDpc(v9);
    if ( v7 == -1071443967 )
    {
      *(_DWORD *)(v10 + 72) &= ~1u;
      v12 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
      *(_QWORD *)(v12 + *(_QWORD *)(v9[2] + 128) + 64) -= v8;
      if ( v8 )
      {
        *(_QWORD *)(v10 + 24) -= v8;
        *(_DWORD *)(v10 + 16) = v19;
        *(_QWORD *)(v10 + 8) = v5;
      }
      v13 = v11;
      v14 = v9;
      if ( *(_DWORD *)(v9[87] + 16) == 1 )
        goto LABEL_8;
    }
    else
    {
      if ( v7 == -1073741670 )
      {
        OlmRecordOffloadOperationFailure((__int64)v9);
        v13 = v11;
        v14 = v9;
LABEL_8:
        OlmNotifyUploadIndicate(v14, v13);
        goto LABEL_13;
      }
      v9[36] = *(_QWORD *)v10;
      v15 = NdisStatusToNtStatus(v7);
      *(_QWORD *)(v10 + 24) -= v8;
      *(_DWORD *)(v10 + 56) = v15;
      v14 = v9;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 60), 0xFFFFFFFF) == 1 )
      {
        OlmNotifyAcknowledgeComplete(v9, *(_QWORD *)(v10 + 64) - *(_QWORD *)(v10 + 24), v11);
        *(_QWORD *)v10 = 0LL;
        TcpCompleteTcbSend((_QWORD *)v10);
        goto LABEL_13;
      }
      v13 = v11;
    }
    KeReleaseSpinLock(v14, v13);
LABEL_13:
    v16 = a1;
    a1 = *(_QWORD *)a1;
    FsbFree(v6);
    LOBYTE(v17) = a3;
    result = NetioFreeNetBufferAndNetBufferList(v16, v17);
  }
  while ( a1 );
  return result;
}
