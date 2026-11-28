/*
 * XREFs of IPSecDeleteFromS2STunnelInterfaceTable @ 0x1C0233F48
 * Callers:
 *     IPsecSetS2STunnelInterfaceHndlr @ 0x1C023B9B0 (IPsecSetS2STunnelInterfaceHndlr.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C000EC54 (WfpNamedPoolFree.c)
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C00B2C60 (WfpUpdateHash.c)
 *     WfpRestructureHashtable @ 0x1C00BA24C (WfpRestructureHashtable.c)
 *     WfpFinalHash @ 0x1C0164C74 (WfpFinalHash.c)
 *     WfpHashtableFind @ 0x1C0164D04 (WfpHashtableFind.c)
 *     WfpHashtableGetNext @ 0x1C0164D28 (WfpHashtableGetNext.c)
 *     WfpHashtableRemove @ 0x1C0164DBC (WfpHashtableRemove.c)
 *     WfpInitializeHashContext @ 0x1C0164DD4 (WfpInitializeHashContext.c)
 */

void __fastcall IPSecDeleteFromS2STunnelInterfaceTable(int a1)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rbx
  ULONG_PTR v3; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v5; // [rsp+20h] [rbp-20h] BYREF
  int v6; // [rsp+60h] [rbp+20h] BYREF
  struct _LOCK_STATE_EX v7; // [rsp+68h] [rbp+28h] BYREF
  __int64 v8; // [rsp+70h] [rbp+30h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // [rsp+78h] [rbp+38h] BYREF

  v6 = a1;
  v2 = 0LL;
  v9 = 0LL;
  WfpInitializeHashContext(&v8);
  WfpUpdateHash((unsigned __int8 *)&v6, 4u, &v8);
  WfpAcquireFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v7);
  v3 = WfpFinalHash((__int64)&v8);
  for ( i = WfpHashtableFind(&gIPsecS2STunnelInterfaceTable, v3, &v5);
        i;
        i = WfpHashtableGetNext(&gIPsecS2STunnelInterfaceTable, &v5) )
  {
    v2 = i;
    v9 = i;
    if ( LODWORD(i[1].Linkage.Flink) == a1 )
    {
      WfpHashtableRemove(&gIPsecS2STunnelInterfaceTable, i);
      WfpRestructureHashtable(&gIPsecS2STunnelInterfaceTable);
      break;
    }
  }
  WfpReleaseFastWriteLock(&gIPsecS2STunnelInterfaceTableLock, &v7);
  if ( v2 )
    WfpNamedPoolFree(0x69747349u, (PVOID *)&v9);
}
