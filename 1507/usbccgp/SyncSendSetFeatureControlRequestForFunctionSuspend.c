/*
 * XREFs of SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C0012108
 * Callers:
 *     ParentIdleNotificationCallback @ 0x1C0006130 (ParentIdleNotificationCallback.c)
 *     DispatchPdoPnp @ 0x1C001B200 (DispatchPdoPnp.c)
 *     PdoRemoveDevice @ 0x1C0024924 (PdoRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C0004470 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0005910 (WPP_RECORDER_SF_qd.c)
 *     InitializeFunctionSuspendControlRequest @ 0x1C0011B50 (InitializeFunctionSuspendControlRequest.c)
 *     CallNextDriverSync @ 0x1C001E540 (CallNextDriverSync.c)
 */

__int64 __fastcall SyncSendSetFeatureControlRequestForFunctionSuspend(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // rsi
  _IRP *v7; // r14
  unsigned __int16 v8; // r9
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int64 v12; // [rsp+30h] [rbp-28h]

  v3 = a2[48];
  v7 = *(_IRP **)(v3 + 72);
  InitializeFunctionSuspendControlRequest(a1, (__int64)a2, a3);
  if ( a3 )
  {
    if ( a3 != 1 )
    {
      WPP_RECORDER_SF_qq(a2[49], 4u, 3u, 0x57u, (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids, a2[28], v7);
      *(_BYTE *)(v3 + 59) = 0;
      goto LABEL_7;
    }
    v8 = 86;
  }
  else
  {
    v8 = 85;
  }
  WPP_RECORDER_SF_qq(a2[49], 4u, 3u, v8, (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids, a2[28], v7);
  *(_BYTE *)(v3 + 59) = 1;
LABEL_7:
  LOBYTE(v9) = 1;
  *(_BYTE *)(v3 + 58) = 1;
  v10 = CallNextDriverSync(a1, v7, v9);
  *(_DWORD *)(v3 + 88) = v10;
  *(_BYTE *)(v3 + 58) = 0;
  LODWORD(v12) = v10;
  WPP_RECORDER_SF_qd(a2[49], 4u, 3u, 0x58u, (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids, a2[28], v12);
  IoReuseIrp(v7, 0);
  return v10;
}
