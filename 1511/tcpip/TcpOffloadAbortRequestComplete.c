/*
 * XREFs of TcpOffloadAbortRequestComplete @ 0x1C0128E80
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBufferList @ 0x1C009EDAC (NetioRestoreNetBufferList.c)
 *     TcpAbortTcbComplete @ 0x1C00B9314 (TcpAbortTcbComplete.c)
 *     OlmNotifyShutdown @ 0x1C011F984 (OlmNotifyShutdown.c)
 *     OlmNotifyUploadIndicate @ 0x1C011F9E8 (OlmNotifyUploadIndicate.c)
 *     OlmRecordOffloadOperationFailure @ 0x1C0120424 (OlmRecordOffloadOperationFailure.c)
 */

void __fastcall TcpOffloadAbortRequestComplete(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rcx
  int v6; // ebp
  KSPIN_LOCK *v7; // rsi
  __int64 v8; // rdx
  KIRQL v9; // al
  KIRQL v10; // bl
  KSPIN_LOCK *v11; // rcx
  KIRQL v12; // dl

  NetioRestoreNetBufferList(a1);
  v5 = *(_QWORD *)(a1 + 88);
  v6 = *(_DWORD *)(a1 + 140);
  v7 = *(KSPIN_LOCK **)(v5 + 16);
  FsbFree(v5);
  LOBYTE(v8) = a3;
  NetioFreeNetBufferAndNetBufferList(a1, v8);
  v9 = KeAcquireSpinLockRaiseToDpc(v7);
  v10 = v9;
  v11 = v7;
  *(_BYTE *)(v7[60] + 16) = 0;
  if ( v6 == -1071443967 )
  {
    v12 = v9;
    if ( *(_DWORD *)(v7[84] + 16) != 1 )
    {
      KeReleaseSpinLock(v7, v9);
      return;
    }
    goto LABEL_6;
  }
  if ( v6 == -1073741670 )
  {
    OlmRecordOffloadOperationFailure((__int64)v7);
    v12 = v10;
    v11 = v7;
LABEL_6:
    OlmNotifyUploadIndicate(v11, v12);
    return;
  }
  TcpAbortTcbComplete((unsigned __int16 *)v7);
  OlmNotifyShutdown(v7, v10, -1073741247);
}
