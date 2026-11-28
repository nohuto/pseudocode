/*
 * XREFs of WfpLruCleanupDpc @ 0x1C007ACC0
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C0010518 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C00158D0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAlepFindRemoteEndpoint @ 0x1C007AA50 (WfpAlepFindRemoteEndpoint.c)
 * Callees:
 *     Template_qqqq @ 0x1C0132BCC (Template_qqqq.c)
 */

BOOLEAN __fastcall WfpLruCleanupDpc(unsigned __int16 a1, unsigned int a2)
{
  unsigned __int64 v3; // rbp
  char StateEvent; // si
  char v6; // di
  char v7; // bl
  LONG v8; // eax
  int v9; // ecx

  v3 = a2;
  if ( (dword_1C01E4FD8 & 0x2000) != 0 )
  {
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v6 = KeReadStateEvent(LowMemoryEvent);
    v7 = KeReadStateEvent(HighNonPagedPoolEvent);
    v8 = KeReadStateEvent(HighMemoryEvent);
    Template_qqqq(v9, (unsigned int)&DPC_CLEANUP, (unsigned int)&MICROSOFT_TCPIP_PROVIDER, v8, v7, v6, StateEvent);
  }
  LruCleanupDpcQueued = 1;
  return KeInsertQueueDpc(&LruCleanupDpc, (PVOID)a1, (PVOID)v3);
}
