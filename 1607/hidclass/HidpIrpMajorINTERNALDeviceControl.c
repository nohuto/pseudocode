/*
 * XREFs of HidpIrpMajorINTERNALDeviceControl @ 0x1C000DE44
 * Callers:
 *     HidpMajorHandler @ 0x1C0002940 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00045A0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C000D6D4 (WPP_RECORDER_SF_qdd.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x1C000E0FC (TraceLoggingIrpInternalIoctlFailed.c)
 *     WPP_RECORDER_SF_qqLd @ 0x1C000E974 (WPP_RECORDER_SF_qqLd.c)
 */

__int64 __fastcall HidpIrpMajorINTERNALDeviceControl(__int64 a1, _IRP *a2, int a3, int a4)
{
  _IRP *v4; // rdi
  unsigned int LowPart; // r14d
  unsigned int Status; // esi
  const char *v8; // r8
  __int64 v9; // rcx
  int v10; // edx
  int v12; // [rsp+20h] [rbp-48h]

  v4 = a2;
  LowPart = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      63,
      (__int64)&WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids);
  }
  if ( *(_BYTE *)(a1 + 24) )
  {
    v9 = *(_QWORD *)(a1 + 96) + 32LL;
    v4->IoStatus.Information = 0LL;
    if ( *(_DWORD *)(v9 + 1624) )
    {
      Status = v4->IoStatus.Status;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(v9 + 592),
        3u,
        4u,
        0x41u,
        (__int64)&WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids,
        *(_QWORD *)(a1 + 80),
        LowPart,
        Status);
      goto LABEL_9;
    }
    Status = -1073741667;
    v8 = "Device not started";
  }
  else
  {
    Status = -1073741585;
    WPP_RECORDER_SF_qqLd(*(_QWORD *)(a1 + 624), (_DWORD)a2, a3, a4, v12, *(_QWORD *)(a1 + 32), (char)v4, LowPart);
    v8 = "Ioctl sent to FDO";
    v9 = a1 + 32;
  }
  TraceLoggingIrpInternalIoctlFailed(v9, LowPart, v8);
LABEL_9:
  v4->IoStatus.Status = Status;
  IofCompleteRequest(v4, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v10) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      4,
      66,
      (__int64)&WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids);
  }
  return Status;
}
