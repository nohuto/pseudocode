/*
 * XREFs of TcpNlClientInitiateOffloadComplete @ 0x1C0138450
 * Callers:
 *     <none>
 * Callees:
 *     TcpOffloadComplete @ 0x1C01340A0 (TcpOffloadComplete.c)
 *     TcpOffloadScheduleFlushDelayQueue @ 0x1C01356D4 (TcpOffloadScheduleFlushDelayQueue.c)
 */

void __fastcall TcpNlClientInitiateOffloadComplete(PSLIST_ENTRY ListEntry)
{
  KIRQL v2; // bp
  char v3; // bl
  _SLIST_ENTRY *v4; // rsi
  bool v5; // al

  v2 = KfRaiseIrql(2u);
  v3 = 0;
  do
  {
    v4 = (_SLIST_ENTRY *)*((_QWORD *)&ListEntry->Next + 1);
    v5 = TcpOffloadComplete(ListEntry);
    if ( v3 || v5 )
      v3 = 1;
    ListEntry = v4;
  }
  while ( v4 );
  if ( v3 )
    TcpOffloadScheduleFlushDelayQueue();
  KeLowerIrql(v2);
}
