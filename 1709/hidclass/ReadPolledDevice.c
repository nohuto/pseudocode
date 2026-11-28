/*
 * XREFs of ReadPolledDevice @ 0x1C0015898
 * Callers:
 *     HidpIrpMajorRead @ 0x1C0008330 (HidpIrpMajorRead.c)
 *     HidpPolledTimerDpc @ 0x1C00156D0 (HidpPolledTimerDpc.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00053E0 (WPP_RECORDER_SF_qd.c)
 *     HidpCallDriver @ 0x1C0006890 (HidpCallDriver.c)
 *     GetCollectionDesc @ 0x1C0007280 (GetCollectionDesc.c)
 *     memset @ 0x1C0008F00 (memset.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0011668 (TraceLoggingIoAllocateIrpFailed.c)
 */

char __fastcall ReadPolledDevice(__int64 a1, char a2)
{
  __int64 v2; // rdi
  char v5; // bl
  __int64 CollectionDesc; // rbp
  ULONGLONG v7; // rdx
  PIRP Irp; // rsi
  unsigned int v9; // ebp
  _BYTE *PoolWithTag; // rax
  _BYTE *v11; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 (__fastcall *v13)(__int64, __int64, __int64, __int64); // rax
  _IO_STACK_LOCATION *v14; // rcx
  int v15; // eax
  int v16; // edx

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  CollectionDesc = GetCollectionDesc(v2 + 32, *(_DWORD *)(a1 + 8));
  if ( CollectionDesc )
  {
    Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(v2 + 32) + 76LL), 0);
    if ( Irp )
    {
      v9 = *(unsigned __int16 *)(CollectionDesc + 20);
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v9, 0x43646948u);
      v11 = PoolWithTag;
      if ( PoolWithTag )
        memset(PoolWithTag, 0, v9);
      Irp->UserBuffer = v11;
      if ( v11 )
      {
        CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
        if ( !**(_BYTE **)(v2 + 136) )
        {
          *v11 = 0;
          ++Irp->UserBuffer;
          --v9;
        }
        CurrentStackLocation[-1].MajorFunction = 15;
        CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 720907;
        v13 = HidpPolledReadComplete_TimerDriven;
        CurrentStackLocation[-1].Parameters.Read.Length = v9;
        v14 = Irp->Tail.Overlay.CurrentStackLocation;
        Irp->IoStatus.Status = -1073741637;
        if ( !a2 )
          v13 = HidpPolledReadComplete;
        v14[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))v13;
        v14[-1].Context = (void *)a1;
        v14[-1].Control = -32;
        v15 = HidpCallDriver(*(_QWORD *)(v2 + 32), (ULONG_PTR)Irp);
        if ( v15 < 0 )
        {
          LOBYTE(v16) = 2;
          WPP_RECORDER_SF_qd(
            *(_QWORD *)(v2 + 632),
            v16,
            5,
            13,
            (__int64)&WPP_c6ed304cae7734356065a985f75d9ccd_Traceguids,
            *(_QWORD *)(v2 + 32),
            v15);
        }
        return 1;
      }
    }
    else
    {
      TraceLoggingIoAllocateIrpFailed(
        (const struct _TlgProvider_t *)(unsigned int)*(char *)(*(_QWORD *)(v2 + 32) + 76LL),
        v7);
    }
  }
  return v5;
}
