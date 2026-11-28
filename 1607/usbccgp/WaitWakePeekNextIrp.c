/*
 * XREFs of WaitWakePeekNextIrp @ 0x1C00028F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_LIST_ENTRY **__fastcall WaitWakePeekNextIrp(PIO_CSQ Csq, PIRP Irp, PVOID PeekContext)
{
  PIO_CSQ v3; // rax
  _LIST_ENTRY *Flink; // rcx

  v3 = Csq + 1;
  if ( Irp )
    Flink = Irp->Tail.Overlay.ListEntry.Flink;
  else
    Flink = *(_LIST_ENTRY **)&v3->Type;
  if ( Flink == (_LIST_ENTRY *)v3 )
    return 0LL;
  else
    return &Flink[-11].Blink;
}
