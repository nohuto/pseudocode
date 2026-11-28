/*
 * XREFs of SubmitParentIdleIrp @ 0x1C0013988
 * Callers:
 *     CheckParentIdleWorker @ 0x1C0003570 (CheckParentIdleWorker.c)
 * Callees:
 *     SetCompletionRoutine @ 0x1C0002720 (SetCompletionRoutine.c)
 *     WPP_RECORDER_SF_q @ 0x1C00044F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
 *     UsbcAcquireRemoveLock @ 0x1C0004A30 (UsbcAcquireRemoveLock.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0005AB0 (WPP_RECORDER_SF_qd.c)
 */

__int64 __fastcall SubmitParentIdleIrp(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v5; // edx
  int v6; // ebp
  int v7; // edx
  NTSTATUS v9; // [rsp+30h] [rbp-18h]

  IoReuseIrp(a2, 0);
  *(_QWORD *)(a1 + 680) = a1;
  *(_QWORD *)(a1 + 672) = ParentIdleNotificationCallback;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = (_NAMED_PIPE_CREATE_PARAMETERS *)(a1 + 672);
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228263;
  CurrentStackLocation[-1].Parameters.Create.Options = 16;
  v6 = UsbcAcquireRemoveLock(a1, 1883853651, a2);
  if ( v6 >= 0 )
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
      14,
      (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
      (char)a2);
    v9 = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), a2);
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 1368),
      4u,
      7u,
      0xFu,
      (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
      a2,
      v9);
  }
  else
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v5, 7, 13, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
  }
  return (unsigned int)v6;
}
