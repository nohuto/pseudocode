/*
 * XREFs of HidpIrpMajorINTERNALDeviceControl @ 0x1C000FDB0
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F30 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x1C0010094 (TraceLoggingIrpInternalIoctlFailed.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C001045C (WPP_RECORDER_SF_qdqLd.c)
 *     WPP_RECORDER_SF_qqLd @ 0x1C0010C20 (WPP_RECORDER_SF_qqLd.c)
 *     GetFdoExtension @ 0x1C0012588 (GetFdoExtension.c)
 */

__int64 __fastcall HidpIrpMajorINTERNALDeviceControl(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rbx
  unsigned int LowPart; // r14d
  __int64 FdoExtension; // rax
  int v6; // edx
  int v7; // r8d
  int v8; // r9d
  __int64 v9; // rdi
  unsigned int Status; // esi
  const char *v11; // r8
  int v12; // edx
  int v14; // [rsp+20h] [rbp-48h]

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      65,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids);
  }
  LowPart = v2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  FdoExtension = GetFdoExtension(a1);
  v9 = FdoExtension;
  if ( *(_BYTE *)(a1 + 24) )
  {
    v2->IoStatus.Information = 0LL;
    if ( *(_DWORD *)(FdoExtension + 1640) )
    {
      Status = v2->IoStatus.Status;
      LOBYTE(v6) = 3;
      WPP_RECORDER_SF_qdqLd(
        *(_QWORD *)(FdoExtension + 592),
        v6,
        4,
        67,
        (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
        *(_DWORD *)(a1 + 40),
        *(_QWORD *)(a1 + 80),
        LowPart,
        Status);
      goto LABEL_9;
    }
    Status = -1073741667;
    v11 = "Device not started";
  }
  else
  {
    Status = -1073741585;
    WPP_RECORDER_SF_qqLd(*(_QWORD *)(FdoExtension + 592), v6, v7, v8, v14, *(_QWORD *)FdoExtension, (char)v2, LowPart);
    v11 = "Ioctl sent to FDO";
  }
  TraceLoggingIrpInternalIoctlFailed(v9, LowPart, v11);
LABEL_9:
  v2->IoStatus.Status = Status;
  IofCompleteRequest(v2, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v12) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      4,
      68,
      (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids);
  }
  return Status;
}
