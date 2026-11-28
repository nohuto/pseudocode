/*
 * XREFs of USBPORT_RhIntrEp_Insert_TxqIrp @ 0x1C0017B10
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_RhIntrEp_Insert_TxqIrp(struct _IO_CSQ *Csq, PIRP Irp)
{
  void **p_ReservePointer; // rdi
  _LIST_ENTRY *p_ListEntry; // rbx
  _LIST_ENTRY *v5; // rcx

  p_ReservePointer = &Csq[-77].ReservePointer;
  USBPORT_AssertSig((ULONG_PTR)&Csq[-77].ReservePointer, (int)Csq[-77].ReservePointer, 0x4F444648u);
  p_ListEntry = &Irp->Tail.Overlay.ListEntry;
  v5 = (_LIST_ENTRY *)p_ReservePointer[608];
  p_ListEntry->Flink = (_LIST_ENTRY *)(p_ReservePointer + 607);
  p_ListEntry->Blink = v5;
  if ( (void **)v5->Flink != p_ReservePointer + 607 )
    __fastfail(3u);
  v5->Flink = p_ListEntry;
  p_ReservePointer[608] = p_ListEntry;
  MPRH_EnableIrq((ULONG_PTR)p_ReservePointer);
}
