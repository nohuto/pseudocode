/*
 * XREFs of HidpIrpMajorDefault @ 0x1C000D6E8
 * Callers:
 *     HidpMajorHandler @ 0x1C00024D0 (HidpMajorHandler.c)
 *     HidpIrpMajorSystemControl @ 0x1C00239B4 (HidpIrpMajorSystemControl.c)
 * Callees:
 *     HidpCallDriver @ 0x1C00041B0 (HidpCallDriver.c)
 *     GetDeviceRecorderLog @ 0x1C00058E0 (GetDeviceRecorderLog.c)
 *     WPP_RECORDER_SF_qc @ 0x1C000E038 (WPP_RECORDER_SF_qc.c)
 */

__int64 __fastcall HidpIrpMajorDefault(__int64 a1, _IRP *a2)
{
  int DeviceRecorderLog; // eax
  char *v5; // r8
  int v6; // r9d
  char v7; // dl
  int v8; // edx
  unsigned int Status; // edi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v12; // [rsp+28h] [rbp-20h]

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    DeviceRecorderLog = GetDeviceRecorderLog(a1);
    v12 = v7;
    LOBYTE(v8) = 5;
    WPP_RECORDER_SF_qc(
      DeviceRecorderLog,
      v8,
      v6 - 18,
      v6,
      (__int64)&WPP_47512ef2e67d99c2a1fdc7f167f2ed25_Traceguids,
      v12,
      *v5);
  }
  if ( *(_BYTE *)(a1 + 24) )
  {
    Status = a2->IoStatus.Status;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.QueryDeviceRelations
                                                                                           + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    return (unsigned int)HidpCallDriver(*(_QWORD *)(a1 + 32), (ULONG_PTR)a2);
  }
  return Status;
}
