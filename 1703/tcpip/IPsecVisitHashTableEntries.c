/*
 * XREFs of IPsecVisitHashTableEntries @ 0x1C021F7F0
 * Callers:
 *     IPSecShutDownSaStoreModule @ 0x1C022061C (IPSecShutDownSaStoreModule.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WfpHashtableIteratorCreate @ 0x1C015AB7C (WfpHashtableIteratorCreate.c)
 *     WfpHashtableIteratorDestroy @ 0x1C015ABAC (WfpHashtableIteratorDestroy.c)
 *     WfpHashtableIteratorGetNext @ 0x1C015ABC0 (WfpHashtableIteratorGetNext.c)
 */

void __fastcall IPsecVisitHashTableEntries(void (*a1)(void), _DWORD *a2)
{
  _BYTE v4[56]; // [rsp+20h] [rbp-38h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // [rsp+70h] [rbp+18h] BYREF

  WfpHashtableIteratorCreate(&gIPsecMasterHashTable, (__int64)v4);
  while ( WfpHashtableIteratorGetNext((__int64)v4, &v5) )
  {
    if ( *a2 == (gIPsecHashEntryBitMask & v5->Signature) )
      a1();
  }
  WfpHashtableIteratorDestroy((__int64)v4);
}
