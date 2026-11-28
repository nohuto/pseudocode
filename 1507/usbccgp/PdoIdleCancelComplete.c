/*
 * XREFs of PdoIdleCancelComplete @ 0x1C0007430
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C0004470 (WPP_RECORDER_SF_qq.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004750 (UsbcReleaseRemoveLock.c)
 *     AllocateWorker @ 0x1C0007500 (AllocateWorker.c)
 */

void __fastcall PdoIdleCancelComplete(char *Csq, PIRP Irp)
{
  void (__fastcall *v2)(_IO_CSQ *, _IRP *); // rbp
  char *v3; // rdi
  _QWORD *PoolWithTag; // rbx

  v2 = (void (__fastcall *)(_IO_CSQ *, _IRP *))*((_QWORD *)Csq + 14);
  v3 = Csq - 120;
  WPP_RECORDER_SF_qq(
    *((_QWORD *)Csq + 34),
    4u,
    7u,
    0xBu,
    (__int64)&WPP_2126ba009b9d043fa92bc545b7d3995c_Traceguids,
    *((_QWORD *)Csq + 13),
    Irp);
  if ( v3[301] )
  {
    PoolWithTag = ExAllocatePoolWithTag(SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink), 0x18uLL, 0x43627355u);
    if ( PoolWithTag )
    {
      PoolWithTag[1] = 0LL;
      PoolWithTag[2] = Irp;
      *PoolWithTag = v3;
      *((_DWORD *)PoolWithTag + 2) = -1073741536;
      if ( (int)AllocateWorker(v2, &PdoIdleCancelCompleteWorker, PoolWithTag) >= 0 )
        return;
      ExFreePoolWithTag(PoolWithTag, 0x43627355u);
    }
  }
  Irp->IoStatus.Status = -1073741536;
  IofCompleteRequest(Irp, 0);
  UsbcReleaseRemoveLock((__int64)v2, (__int64)Irp);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)((char *)v2 + 200), Irp, 0x20u);
}
