/*
 * XREFs of WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C013576C
 * Callers:
 *     IppInspectNeighborDiscoveryComplete @ 0x1C013850C (IppInspectNeighborDiscoveryComplete.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C0054A48 (WfpUpdateHash.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpHashtableFind @ 0x1C0057F5C (WfpHashtableFind.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     WfpDestroyNextHopCtxt @ 0x1C01356EC (WfpDestroyNextHopCtxt.c)
 *     WfpReinjectTunnelPacket @ 0x1C01358DC (WfpReinjectTunnelPacket.c)
 */

__int64 *__fastcall WfpDiscoverPhysicalNexthopInterfaceComplete(char a1, __int64 a2)
{
  ULONG_PTR v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rdi
  char v6; // si
  ULONG_PTR *p_Signature; // rbx
  __int64 ***v8; // rcx
  __int64 *result; // rax
  __int64 *v10; // rcx
  int v11; // r8d
  __int64 *v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 **v13; // [rsp+28h] [rbp-28h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+88h] [rbp+38h] BYREF
  __int64 v16; // [rsp+90h] [rbp+40h] BYREF
  __int64 *v17; // [rsp+98h] [rbp+48h] BYREF

  v15 = a2;
  v16 = 0LL;
  v13 = &v12;
  v12 = (__int64 *)&v12;
  WfpUpdateHash((unsigned __int8 *)&v15, 8u, &v16);
  v4 = (v16 << gAleNumHashEntryBits) | 5;
  WfpAcquireFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v16);
  NextEntryHashTable = WfpHashtableFind(&gAleMasterHashTable, v4, &Context);
  while ( NextEntryHashTable )
  {
    v6 = 0;
    p_Signature = &NextEntryHashTable[-1].Signature;
    if ( NextEntryHashTable[-1].Signature == a2 )
    {
      v8 = (__int64 ***)v13;
      p_Signature[5] = (ULONG_PTR)v13;
      p_Signature[4] = (ULONG_PTR)&v12;
      if ( *v8 != &v12 )
        __fastfail(3u);
      *v8 = (__int64 **)(p_Signature + 4);
      v6 = 1;
      v13 = (__int64 **)(p_Signature + 4);
    }
    NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
    if ( v6 )
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(p_Signature + 1), 0LL);
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v16);
  while ( 1 )
  {
    result = v12;
    if ( v12 == (__int64 *)&v12 )
      break;
    v10 = (__int64 *)*v12;
    v11 = 0;
    if ( (__int64 **)v12[1] != &v12 || (__int64 *)v10[1] != v12 )
      __fastfail(3u);
    v12 = (__int64 *)*v12;
    v10[1] = (__int64)&v12;
    v17 = result - 4;
    if ( a1 )
      v11 = WfpReinjectTunnelPacket(result - 4);
    WfpDestroyNextHopCtxt(v11, &v17);
  }
  return result;
}
