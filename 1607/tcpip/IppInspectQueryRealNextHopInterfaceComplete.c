/*
 * XREFs of IppInspectQueryRealNextHopInterfaceComplete @ 0x1C013CE98
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0159580 (IppInspectQueryRealNextHopInterfaceWorker.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     WfpHashtableInsert @ 0x1C0019134 (WfpHashtableInsert.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     WfpUpdateHash @ 0x1C00832D0 (WfpUpdateHash.c)
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     WfpDestroyNextHopCtxt @ 0x1C013D848 (WfpDestroyNextHopCtxt.c)
 *     WfpReinjectTunnelPacket @ 0x1C013DA74 (WfpReinjectTunnelPacket.c)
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
