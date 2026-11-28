/*
 * XREFs of TcpNlClientWorkQueueRoutine @ 0x1C012CDB0
 * Callers:
 *     <none>
 * Callees:
 *     TcpUpdateComplete @ 0x1C012AC74 (TcpUpdateComplete.c)
 */

void __fastcall TcpNlClientWorkQueueRoutine(_QWORD *a1)
{
  _SLIST_ENTRY *v2; // rcx
  _SLIST_ENTRY *v3; // rbx

  do
  {
    v2 = (_SLIST_ENTRY *)(a1 - 9);
    a1 = (_QWORD *)*a1;
    do
    {
      v3 = (_SLIST_ENTRY *)*((_QWORD *)&v2->Next + 1);
      TcpUpdateComplete(v2);
      v2 = v3;
    }
    while ( v3 );
  }
  while ( a1 );
}
