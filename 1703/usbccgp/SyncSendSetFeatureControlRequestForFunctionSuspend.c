/*
 * XREFs of SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C00133E8
 * Callers:
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C00091B8 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C0004750 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0005AB0 (WPP_RECORDER_SF_qd.c)
 *     InitializeFunctionSuspendControlRequest @ 0x1C0012DF4 (InitializeFunctionSuspendControlRequest.c)
 *     CallNextDriverSync @ 0x1C0025310 (CallNextDriverSync.c)
 */

__int64 __fastcall SyncSendSetFeatureControlRequestForFunctionSuspend(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // rsi
  _IRP *v6; // r14
  __int64 v7; // rdx
  int v8; // r8d
  unsigned __int16 v9; // r9
  __int64 v10; // r8
  unsigned int v11; // ebx
  __int64 v13; // [rsp+30h] [rbp-18h]

  v3 = a2[48];
  v6 = *(_IRP **)(v3 + 72);
  InitializeFunctionSuspendControlRequest(a1, (__int64)a2, a3);
  if ( v8 )
  {
    if ( v8 != 1 )
    {
      WPP_RECORDER_SF_qq(
        a2[49],
        4u,
        3u,
        0x58u,
        (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
        *(_QWORD *)(v7 + 224),
        v6);
      *(_BYTE *)(v3 + 59) = 0;
      goto LABEL_7;
    }
    v9 = 87;
  }
  else
  {
    v9 = 86;
  }
  WPP_RECORDER_SF_qq(
    a2[49],
    4u,
    3u,
    v9,
    (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
    *(_QWORD *)(v7 + 224),
    v6);
  *(_BYTE *)(v3 + 59) = 1;
LABEL_7:
  LOBYTE(v10) = 1;
  *(_BYTE *)(v3 + 58) = 1;
  v11 = CallNextDriverSync(a1, v6, v10);
  *(_DWORD *)(v3 + 88) = v11;
  *(_BYTE *)(v3 + 58) = 0;
  LODWORD(v13) = v11;
  WPP_RECORDER_SF_qd(a2[49], 4u, 3u, 0x59u, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids, a2[28], v13);
  IoReuseIrp(v6, 0);
  return v11;
}
