/*
 * XREFs of USBPORT_RhIntrEp_PeekNext_TxqIrp @ 0x1C001E6B0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 */

_LIST_ENTRY **__fastcall USBPORT_RhIntrEp_PeekNext_TxqIrp(char *Csq, PIRP Irp, _LIST_ENTRY *PeekContext)
{
  char *v3; // rdi
  _LIST_ENTRY **p_Blink; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v10; // rdi

  v3 = Csq - 4872;
  p_Blink = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = *(_QWORD *)(*((_QWORD *)v3 + 2) + 64LL);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 1213361008;
    *(_QWORD *)(v8 + 8) = Irp;
    *(_QWORD *)(v8 + 16) = PeekContext;
    *(_QWORD *)(v8 + 24) = 0LL;
  }
  if ( Irp )
    Flink = Irp->Tail.Overlay.ListEntry.Flink;
  else
    Flink = (_LIST_ENTRY *)*((_QWORD *)v3 + 607);
  v10 = (_LIST_ENTRY *)(v3 + 4856);
  while ( Flink != v10 )
  {
    p_Blink = &Flink[-11].Blink;
    if ( Flink[1].Flink[3].Flink == PeekContext )
      break;
    Flink = Flink->Flink;
  }
  return p_Blink;
}
