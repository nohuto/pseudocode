/*
 * XREFs of IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0134D3C
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C014F6D0 (IppInspectQueryRealNextHopInterfaceWorker.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     WfpUpdateHash @ 0x1C0054A48 (WfpUpdateHash.c)
 *     WfpHashtableInsert @ 0x1C0057DA8 (WfpHashtableInsert.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     WfpDestroyNextHopCtxt @ 0x1C01356EC (WfpDestroyNextHopCtxt.c)
 *     WfpReinjectTunnelPacket @ 0x1C01358DC (WfpReinjectTunnelPacket.c)
 */

void __fastcall IppInspectQueryRealNextHopInterfaceComplete(__int64 a1, void *a2, unsigned int a3)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  if ( a1 )
  {
    v5 = a1;
    if ( a2 )
      IppDereferenceInterface(a2);
    if ( a3 == -1073741802 )
    {
      v6 = 0LL;
      WfpUpdateHash((unsigned __int8 *)a1, 8u, &v6);
      *(_QWORD *)(a1 + 24) = (v6 << gAleNumHashEntryBits) | 5;
      WfpAcquireFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v5);
      WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 8));
      WfpReleaseFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v5);
      IppResolveNeighbor(*(_QWORD *)a1, 0LL, 1);
    }
    else
    {
      if ( !a3 )
        a3 = WfpReinjectTunnelPacket(a1);
      WfpDestroyNextHopCtxt(a3, &v5);
    }
  }
}
