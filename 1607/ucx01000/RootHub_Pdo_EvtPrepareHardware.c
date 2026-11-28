/*
 * XREFs of RootHub_Pdo_EvtPrepareHardware @ 0x1C00055E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000269C (WPP_RECORDER_SF_qd.c)
 *     Controller_QueryClearTtBufferOnAsyncTransferCancel @ 0x1C000EF20 (Controller_QueryClearTtBufferOnAsyncTransferCancel.c)
 *     Etw_UcxRootHubPrepare @ 0x1C0018390 (Etw_UcxRootHubPrepare.c)
 *     UsbSleepStudy_RegisterPdo @ 0x1C001927C (UsbSleepStudy_RegisterPdo.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A440 (memset.c)
 */

__int64 __fastcall RootHub_Pdo_EvtPrepareHardware(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // r14
  int v4; // eax
  int v5; // edi
  unsigned __int16 v6; // r9
  KIRQL v7; // al
  _DEVICE_OBJECT *v8; // rax
  int v9; // eax
  _QWORD v11[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v12; // [rsp+A0h] [rbp+20h] BYREF

  v12 = 0LL;
  v2 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C001E0F0)
                 + 8);
  v3 = *(_QWORD *)(v2 + 176);
  memset(v11, 0, 0x38uLL);
  LODWORD(v11[0]) = 56;
  v11[3] = 0x100000001LL;
  v11[4] = a1;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD *, __int64 *))(WdfFunctions_01015 + 2464))(
         WdfDriverGlobals,
         0LL,
         v11,
         &v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD, __int64))(WdfFunctions_01015 + 632))(
           WdfDriverGlobals,
           a1,
           &GUID_DEVINTERFACE_USB_HUB,
           0LL,
           v12);
    v5 = v4;
    if ( v4 >= 0 )
    {
      *(_BYTE *)(v3 + 1041) = Controller_QueryClearTtBufferOnAsyncTransferCancel(v3);
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 344));
      *(_BYTE *)(v2 + 376) = 1;
      *(_QWORD *)(v2 + 384) = v12;
      v12 = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 344), v7);
      Etw_UcxRootHubPrepare(0LL, v2);
      if ( *(_BYTE *)(g_WdfDriverUcxContext + 44)
        && ((*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 264))(
              WdfDriverGlobals,
              *(_QWORD *)(v3 + 16)),
            v8 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 264))(
                                     WdfDriverGlobals,
                                     *(_QWORD *)(v2 + 352)),
            v9 = UsbSleepStudy_RegisterPdo(v8),
            v5 = v9,
            v9 < 0) )
      {
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          3u,
          0x40u,
          (__int64)&WPP_4ee752f76acd3e48dd8fa212ea4ff719_Traceguids,
          v9);
        *(_QWORD *)(v2 + 400) = 0LL;
      }
      else
      {
        *(_DWORD *)(v2 + 392) = 0;
      }
      goto LABEL_10;
    }
    v6 = 63;
  }
  else
  {
    v6 = 62;
  }
  WPP_RECORDER_SF_qd(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    2u,
    3u,
    v6,
    (__int64)&WPP_4ee752f76acd3e48dd8fa212ea4ff719_Traceguids,
    a1,
    v4);
LABEL_10:
  if ( v5 < 0 && v12 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
  return (unsigned int)v5;
}
