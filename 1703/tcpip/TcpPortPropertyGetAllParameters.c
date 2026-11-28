/*
 * XREFs of TcpPortPropertyGetAllParameters @ 0x1C0047FBC
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x1C0047E50 (TcpCreateListenerInspectComplete.c)
 *     TcpGetAllPortPropertyParameters @ 0x1C0117E00 (TcpGetAllPortPropertyParameters.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     TcpPortPropertyLocateEntry @ 0x1C004B740 (TcpPortPropertyLocateEntry.c)
 */

__int64 __fastcall TcpPortPropertyGetAllParameters(__int64 a1, _DWORD *a2, char a3)
{
  KIRQL v6; // bp
  __int64 v7; // rdx
  __int64 Entry; // rax
  unsigned int v9; // ebx

  v6 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel(&qword_1C01E5028);
  LOBYTE(v7) = a3;
  Entry = TcpPortPropertyLocateEntry(a1, v7);
  v9 = 0;
  if ( Entry )
  {
    if ( a2 )
      *a2 = *(_DWORD *)(Entry + 20);
  }
  else
  {
    v9 = -1073741275;
  }
  _InterlockedDecrement(&dword_1C01E5030);
  KeLowerIrql(v6);
  return v9;
}
