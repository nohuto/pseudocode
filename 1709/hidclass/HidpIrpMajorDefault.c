/*
 * XREFs of HidpIrpMajorDefault @ 0x1C000FC7C
 * Callers:
 *     HidpMajorHandler @ 0x1C0001E50 (HidpMajorHandler.c)
 *     HidpIrpMajorSystemControl @ 0x1C002AC7C (HidpIrpMajorSystemControl.c)
 * Callees:
 *     HidpCallDriver @ 0x1C0006890 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qdqqc @ 0x1C001073C (WPP_RECORDER_SF_qdqqc.c)
 *     WPP_RECORDER_SF_qqc @ 0x1C0010D18 (WPP_RECORDER_SF_qqc.c)
 *     GetFdoExtension @ 0x1C0012568 (GetFdoExtension.c)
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
        FdoExtension[75],
        v8,
        (_DWORD)WPP_GLOBAL_Control,
        22,
        (__int64)&WPP_9a409a1d4a6b3c77d57b3cd344aac6c2_Traceguids,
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
      WPP_RECORDER_SF_qqc(FdoExtension[75], v3, v5, 23);
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    return (unsigned int)HidpCallDriver(*FdoExtension, (ULONG_PTR)a2);
  }
  return Status;
}
