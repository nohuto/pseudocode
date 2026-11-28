/*
 * XREFs of PdoIdleRemoveIrp @ 0x1C00081C0
 * Callers:
 *     <none>
 * Callees:
 *     SetPdoIdle @ 0x1C0001BA8 (SetPdoIdle.c)
 */

void __fastcall PdoIdleRemoveIrp(char *Csq, PIRP Irp)
{
  _LIST_ENTRY *p_ListEntry; // rax
  _LIST_ENTRY *Flink; // r8
  char *v4; // rbx
  void (__fastcall *v5)(_IO_CSQ *, _IRP *); // rcx
  _LIST_ENTRY *Blink; // rdx

  p_ListEntry = &Irp->Tail.Overlay.ListEntry;
  Flink = Irp->Tail.Overlay.ListEntry.Flink;
  v4 = Csq - 120;
  v5 = (void (__fastcall *)(_IO_CSQ *, _IRP *))*((_QWORD *)Csq + 14);
  Blink = Irp->Tail.Overlay.ListEntry.Blink;
  if ( Flink->Blink != p_ListEntry || Blink->Flink != p_ListEntry )
    __fastfail(3u);
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  SetPdoIdle((__int64)v5, (__int64)v4, 3, 0, 0);
  *((_QWORD *)v4 + 36) = 0LL;
}
