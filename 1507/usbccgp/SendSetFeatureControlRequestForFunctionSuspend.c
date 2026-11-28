/*
 * XREFs of SendSetFeatureControlRequestForFunctionSuspend @ 0x1C0011F10
 * Callers:
 *     DispatchPdoSetPower_SetParentD0Completion @ 0x1C0002490 (DispatchPdoSetPower_SetParentD0Completion.c)
 *     DispatchPdoSetPower @ 0x1C00038A0 (DispatchPdoSetPower.c)
 * Callees:
 *     SetCompletionRoutine @ 0x1C0002420 (SetCompletionRoutine.c)
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0004470 (WPP_RECORDER_SF_qq.c)
 *     UsbcAcquireRemoveLock @ 0x1C00047F0 (UsbcAcquireRemoveLock.c)
 *     InitializeFunctionSuspendControlRequest @ 0x1C0011B50 (InitializeFunctionSuspendControlRequest.c)
 */

NTSTATUS __fastcall SendSetFeatureControlRequestForFunctionSuspend(__int64 a1, _QWORD *a2, __int64 a3, int a4)
{
  int v8; // edx
  __int64 v10; // rdi
  _IRP *v11; // rbp
  unsigned __int16 v12; // r9

  if ( (int)UsbcAcquireRemoveLock(a1, 1380341586, SendSetFeatureControlRequestForFunctionSuspend) < 0 )
  {
    LOBYTE(v8) = 2;
    return WPP_RECORDER_SF_(
             *(_QWORD *)(a1 + 1368),
             v8,
             8,
             89,
             (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids);
  }
  v10 = a2[48];
  v11 = *(_IRP **)(v10 + 72);
  InitializeFunctionSuspendControlRequest(a1, (__int64)a2, a4);
  SetCompletionRoutine(
    a2[49],
    *(_DEVICE_OBJECT **)(a1 + 32),
    v11,
    (IO_COMPLETION_ROUTINE *)CompletionForSuspendControlRequest,
    a2);
  if ( a4 )
  {
    if ( a4 != 1 )
    {
      WPP_RECORDER_SF_qq(a2[49], 4u, 3u, 0x5Cu, (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids, a2[28], v11);
      *(_BYTE *)(v10 + 59) = 0;
      goto LABEL_9;
    }
    v12 = 91;
  }
  else
  {
    v12 = 90;
  }
  WPP_RECORDER_SF_qq(a2[49], 4u, 3u, v12, (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids, a2[28], v11);
  *(_BYTE *)(v10 + 59) = 1;
LABEL_9:
  *(_BYTE *)(v10 + 58) = 1;
  *(_QWORD *)(v10 + 96) = a3;
  *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
  return IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v11);
}
