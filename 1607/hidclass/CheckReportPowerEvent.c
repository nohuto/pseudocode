/*
 * XREFs of CheckReportPowerEvent @ 0x1C00046F8
 * Callers:
 *     HidpPolledReadComplete @ 0x1C0011820 (HidpPolledReadComplete.c)
 * Callees:
 *     memmove @ 0x1C0007A00 (memmove.c)
 *     EvaluateCurrentState @ 0x1C000EDB4 (EvaluateCurrentState.c)
 */

void __fastcall CheckReportPowerEvent(__int64 a1, _QWORD *a2, CHAR *a3, USHORT a4)
{
  int v7; // eax
  struct _HIDP_PREPARSED_DATA *v8; // r8
  NTSTATUS v9; // eax
  _IRP *v10; // rbx
  KIRQL v11; // al
  unsigned __int64 v12; // rdx
  unsigned int Length; // edi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  ULONG OutputBuffer; // [rsp+30h] [rbp+8h] BYREF
  int v16; // [rsp+34h] [rbp+Ch]

  v16 = HIDWORD(a1);
  OutputBuffer = 0;
  v7 = EvaluateCurrentState(&g_Feature_2398507322_63497213_FeatureDescriptorDetails);
  v8 = (struct _HIDP_PREPARSED_DATA *)a2[33];
  if ( v7 )
    v9 = HidP_SysPowerEvent2(a3, a4, v8, &OutputBuffer);
  else
    v9 = HidP_SysPowerEvent(a3, a4, v8, &OutputBuffer);
  if ( v9 >= 0 && OutputBuffer )
  {
    v10 = 0LL;
    v11 = KeAcquireSpinLockRaiseToDpc(a2 + 36);
    v12 = a2[35];
    if ( v12 && (PVOID)v12 != MmBadPointer )
    {
      v10 = (_IRP *)(v12 & ((unsigned __int128)-(__int128)(unsigned __int64)_InterlockedExchange64(
                                                                              (volatile __int64 *)(v12 + 104),
                                                                              0LL) >> 64));
      a2[35] = MmBadPointer;
    }
    KeReleaseSpinLock(a2 + 36, v11);
    if ( v10 )
    {
      Length = 4;
      if ( (unsigned int)EvaluateCurrentState(&g_Feature_2125433144_62846273_FeatureDescriptorDetails) )
      {
        CurrentStackLocation = v10->Tail.Overlay.CurrentStackLocation;
        if ( CurrentStackLocation->Parameters.Read.Length < 4 )
          Length = CurrentStackLocation->Parameters.Read.Length;
        if ( Length )
          memmove(v10->AssociatedIrp.MasterIrp, &OutputBuffer, Length);
        v10->IoStatus.Information = Length;
      }
      else
      {
        *(_DWORD *)v10->AssociatedIrp.MasterIrp = OutputBuffer;
        v10->IoStatus.Information = 4LL;
      }
      v10->IoStatus.Status = 0;
      IofCompleteRequest(v10, 0);
    }
  }
}
