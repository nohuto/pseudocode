/*
 * XREFs of TcpPortPropertyGetAllParameters @ 0x1C008766C
 * Callers:
 *     TcpMppIsCandidate @ 0x1C008761C (TcpMppIsCandidate.c)
 *     TcpGetAllPortPropertyParameters @ 0x1C0119870 (TcpGetAllPortPropertyParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     TcpPortPropertyLocateEntry @ 0x1C00876D4 (TcpPortPropertyLocateEntry.c)
 */

__int64 __fastcall TcpPortPropertyGetAllParameters(__int64 a1, _DWORD *a2, char a3)
{
  __int64 v6; // rdx
  __int64 Entry; // rax
  unsigned int v8; // ebx
  KIRQL NewIrql; // [rsp+48h] [rbp+20h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)&qword_1C01D0010, &NewIrql);
  LOBYTE(v6) = a3;
  Entry = TcpPortPropertyLocateEntry(a1, v6);
  v8 = 0;
  if ( Entry )
  {
    if ( a2 )
      *a2 = *(_DWORD *)(Entry + 20);
  }
  else
  {
    v8 = -1073741275;
  }
  _InterlockedDecrement(&dword_1C01D0018);
  KeLowerIrql(NewIrql);
  return v8;
}
