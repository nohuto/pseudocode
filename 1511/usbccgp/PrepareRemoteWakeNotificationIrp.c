/*
 * XREFs of PrepareRemoteWakeNotificationIrp @ 0x1C0011BE0
 * Callers:
 *     DispatchPdoWaitWake @ 0x1C00117D8 (DispatchPdoWaitWake.c)
 * Callees:
 *     SetCompletionRoutine @ 0x1C0002420 (SetCompletionRoutine.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0004470 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     UsbcAcquireRemoveLock @ 0x1C00047F0 (UsbcAcquireRemoveLock.c)
 */

__int64 __fastcall PrepareRemoteWakeNotificationIrp(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // edx
  unsigned int v6; // ebx
  unsigned __int64 v8; // rbx
  _IRP *v9; // rdi
  KIRQL v10; // al
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v12; // [rsp+28h] [rbp-20h]

  v4 = UsbcAcquireRemoveLock(a1, 1380865874, SendRemoteWakeNotificationIrp);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v8 = *(_QWORD *)(a2 + 384);
    v9 = *(_IRP **)(v8 + 40);
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v8);
    *(_BYTE *)(v8 + 56) = 1;
    KeReleaseSpinLock((PKSPIN_LOCK)v8, v10);
    IoReuseIrp(v9, 0);
    v8 += 16LL;
    *(_DWORD *)v8 = 1572864;
    *(_QWORD *)(v8 + 8) = *(_QWORD *)(a2 + 376);
    *(_DWORD *)(v8 + 16) = *(_DWORD *)(a2 + 8);
    CurrentStackLocation = v9->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 4784139;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = v8;
    SetCompletionRoutine(
      *(_QWORD *)(a2 + 392),
      *(_DEVICE_OBJECT **)(a1 + 32),
      v9,
      (IO_COMPLETION_ROUTINE *)CompletionRemoteWakeNotication,
      (PVOID)a2);
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(a2 + 392),
      4u,
      3u,
      0x52u,
      (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids,
      *(_QWORD *)(a2 + 224),
      v9);
    return 0LL;
  }
  else
  {
    v12 = v4;
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v5, 8, 81, (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids, v12);
    return v6;
  }
}
