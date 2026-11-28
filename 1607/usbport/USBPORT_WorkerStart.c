/*
 * XREFs of USBPORT_WorkerStart @ 0x1C003FA40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022670 (_guard_dispatch_icall_nop.c)
 */

void __fastcall __noreturn USBPORT_WorkerStart(PVOID StartContext)
{
  PLIST_ENTRY v1; // rax
  PLIST_ENTRY v2; // rbp
  _LIST_ENTRY *Blink; // rsi
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *v5; // rdi
  ULONG v6; // eax

  while ( 1 )
  {
    do
    {
      v1 = KeRemoveQueue(&EmergencyWorkQueue, 0, 0LL);
      v2 = v1;
    }
    while ( v1 == (PLIST_ENTRY)128 );
    Blink = v1[1].Blink;
    Flink = v1[2].Flink;
    v5 = v1[1].Flink;
    v6 = IoSizeofWorkItem();
    ((void (__fastcall *)(_LIST_ENTRY *, _LIST_ENTRY *, char *))v5)(Blink, Flink, (char *)v2 - v6);
    ObfDereferenceObject(Blink);
  }
}
