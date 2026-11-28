/*
 * XREFs of HidpIrpMajorDefault @ 0x1C000FCA0
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F30 (HidpMajorHandler.c)
 *     HidpIrpMajorSystemControl @ 0x1C0028BD0 (HidpIrpMajorSystemControl.c)
 * Callees:
 *     HidpCallDriver @ 0x1C00065F0 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qdqqc @ 0x1C0010760 (WPP_RECORDER_SF_qdqqc.c)
 *     WPP_RECORDER_SF_qqc @ 0x1C0010D3C (WPP_RECORDER_SF_qqc.c)
 *     GetFdoExtension @ 0x1C0012588 (GetFdoExtension.c)
 */

__int64 __fastcall HidpIrpMajorDefault(__int64 a1, _IRP *a2)
{
  int v3; // edx
  __int64 *FdoExtension; // rdi
  int v5; // r8d
  __int64 v6; // r10
  char *v7; // r11
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int Status; // edi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax

  FdoExtension = (__int64 *)GetFdoExtension();
  if ( *(_BYTE *)(v6 + 24) )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v8 = *(_QWORD *)(v6 + 96);
      v9 = *(_QWORD *)(v8 + 32);
      LOBYTE(v8) = 5;
      WPP_RECORDER_SF_qdqqc(
        FdoExtension[74],
        v8,
        (_DWORD)WPP_GLOBAL_Control,
        22,
        (__int64)&WPP_c88aa066c266392bb595528843f1b3bc_Traceguids,
        v9,
        *(_DWORD *)(v6 + 40),
        *(_QWORD *)(v6 + 80),
        (char)a2,
        *v7);
    }
    Status = a2->IoStatus.Status;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_qqc(FdoExtension[74], v3, v5, 23);
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.QueryFile.FileInformationClass = *(_OWORD *)&CurrentStackLocation->Parameters.QueryFile.FileInformationClass;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.QueryDeviceRelations + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.QueryDeviceRelations
                                                                                           + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    return (unsigned int)HidpCallDriver(*FdoExtension, (ULONG_PTR)a2);
  }
  return Status;
}
