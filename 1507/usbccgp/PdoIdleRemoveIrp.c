/*
 * XREFs of PdoIdleRemoveIrp @ 0x1C0008180
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qDL @ 0x1C0003FD0 (WPP_RECORDER_SF_qDL.c)
 */

void __fastcall PdoIdleRemoveIrp(PIO_CSQ Csq, PIRP Irp, __int64 a3, __int64 a4)
{
  void (__fastcall *CsqCompleteCanceledIrp)(_IO_CSQ *, _IRP *); // r8
  _LIST_ENTRY *p_ListEntry; // rdx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rax
  int v9; // [rsp+20h] [rbp-28h]

  CsqCompleteCanceledIrp = Csq[1].CsqCompleteCanceledIrp;
  p_ListEntry = &Irp->Tail.Overlay.ListEntry;
  Flink = p_ListEntry->Flink;
  Blink = p_ListEntry->Blink;
  if ( p_ListEntry->Flink->Blink != p_ListEntry || Blink->Flink != p_ListEntry )
    __fastfail(3u);
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  LODWORD(Csq[2].CsqCompleteCanceledIrp) &= ~2u;
  WPP_RECORDER_SF_qDL(
    *((_QWORD *)CsqCompleteCanceledIrp + 171),
    (__int64)p_ListEntry,
    (__int64)CsqCompleteCanceledIrp,
    a4,
    v9);
  Csq[2].CsqReleaseLock = 0LL;
}
