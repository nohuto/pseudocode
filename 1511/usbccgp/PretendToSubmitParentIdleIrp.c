/*
 * XREFs of PretendToSubmitParentIdleIrp @ 0x1C00071F4
 * Callers:
 *     CheckParentIdleWorker @ 0x1C00030C0 (CheckParentIdleWorker.c)
 * Callees:
 *     SetCompletionRoutine @ 0x1C0002420 (SetCompletionRoutine.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C00042C0 (WPP_RECORDER_SF_q.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004750 (UsbcReleaseRemoveLock.c)
 *     UsbcAcquireRemoveLock @ 0x1C00047F0 (UsbcAcquireRemoveLock.c)
 *     AllocateWorker @ 0x1C00073C0 (AllocateWorker.c)
 */

__int64 __fastcall PretendToSubmitParentIdleIrp(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v5; // edx
  int Worker; // edi
  int v7; // edx
  int v8; // edx

  IoReuseIrp(a2, 0);
  *(_QWORD *)(a1 + 680) = a1;
  *(_QWORD *)(a1 + 672) = ParentIdleNotificationCallback;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = (_NAMED_PIPE_CREATE_PARAMETERS *)(a1 + 672);
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228263;
  CurrentStackLocation[-1].Parameters.Create.Options = 16;
  Worker = UsbcAcquireRemoveLock(a1, 1883853651, a2);
  if ( Worker < 0 )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v5, 7, 16, (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids);
  }
  else
  {
    SetCompletionRoutine(
      *(_QWORD *)(a1 + 1368),
      *(_DEVICE_OBJECT **)(a1 + 32),
      a2,
      (IO_COMPLETION_ROUTINE *)ParentIdleNotificationRequestComplete,
      (PVOID)a1);
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1368),
      v7,
      7,
      17,
      (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids,
      (char)a2);
    Worker = AllocateWorker(a1, InvokeParentIdleCallbackWorker, a2);
    if ( Worker < 0 )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v8, 7, 18, (__int64)&WPP_cc65aeb23a5be6ec0bbca71068894224_Traceguids);
      UsbcReleaseRemoveLock(a1, (__int64)a2);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), a2, 0x20u);
    }
    else
    {
      return 259;
    }
  }
  return (unsigned int)Worker;
}
