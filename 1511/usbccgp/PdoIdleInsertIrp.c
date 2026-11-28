/*
 * XREFs of PdoIdleInsertIrp @ 0x1C0007FA0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qDL @ 0x1C0003FD0 (WPP_RECORDER_SF_qDL.c)
 */

void __fastcall PdoIdleInsertIrp(
        struct _IO_CSQ *Csq,
        void (__fastcall *Irp)(_IO_CSQ *, unsigned __int8),
        __int64 a3,
        __int64 a4)
{
  void (__fastcall *CsqCompleteCanceledIrp)(_IO_CSQ *, _IRP *); // rcx
  _LIST_ENTRY *v7; // rax
  _LIST_ENTRY *v8; // rbx
  _LIST_ENTRY *Blink; // rdx
  int v10; // [rsp+20h] [rbp-28h]

  CsqCompleteCanceledIrp = Csq[1].CsqCompleteCanceledIrp;
  if ( (*((_DWORD *)CsqCompleteCanceledIrp + 306) & 1) != 0 )
    LODWORD(Csq[2].CsqCompleteCanceledIrp) &= ~2u;
  else
    LODWORD(Csq[2].CsqCompleteCanceledIrp) |= 2u;
  WPP_RECORDER_SF_qDL(*((_QWORD *)CsqCompleteCanceledIrp + 171), (__int64)Irp, a3, a4, v10);
  BYTE6(Csq[-1].ReservePointer) = 0;
  v7 = (_LIST_ENTRY *)((char *)Irp + 168);
  Csq[2].CsqReleaseLock = Irp;
  v8 = (_LIST_ENTRY *)&Csq[1];
  Blink = v8->Blink;
  *((_QWORD *)Irp + 21) = v8;
  *((_QWORD *)Irp + 22) = Blink;
  if ( Blink->Flink != v8 )
    __fastfail(3u);
  Blink->Flink = v7;
  v8->Blink = v7;
}
