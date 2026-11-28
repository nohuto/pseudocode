/*
 * XREFs of PdoIdleInsertIrp @ 0x1C0008150
 * Callers:
 *     <none>
 * Callees:
 *     SetPdoIdle @ 0x1C0001BA8 (SetPdoIdle.c)
 */

void __fastcall PdoIdleInsertIrp(struct _IO_CSQ *Csq, void (__fastcall *Irp)(_IO_CSQ *, _IRP *))
{
  void (__fastcall **p_CsqInsertIrp)(_IO_CSQ *, _IRP *); // rbx
  _LIST_ENTRY *v4; // rax
  _LIST_ENTRY *v5; // rbx
  _LIST_ENTRY *Blink; // rdx

  p_CsqInsertIrp = &Csq[-2].CsqInsertIrp;
  SetPdoIdle((__int64)Csq[1].CsqCompleteCanceledIrp, (__int64)&Csq[-2].CsqInsertIrp, 3, 1u, 0);
  *((_BYTE *)p_CsqInsertIrp + 118) = 0;
  v4 = (_LIST_ENTRY *)((char *)Irp + 168);
  p_CsqInsertIrp[36] = Irp;
  v5 = (_LIST_ENTRY *)(p_CsqInsertIrp + 23);
  Blink = v5->Blink;
  if ( Blink->Flink != v5 )
    __fastfail(3u);
  v4->Flink = v5;
  *((_QWORD *)Irp + 22) = Blink;
  Blink->Flink = v4;
  v5->Blink = v4;
}
