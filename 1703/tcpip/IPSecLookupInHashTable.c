/*
 * XREFs of IPSecLookupInHashTable @ 0x1C0210310
 * Callers:
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C02102AC (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecLookupInboundHostConnectionEntry @ 0x1C021D770 (IPSecLookupInboundHostConnectionEntry.c)
 *     IPSecLookupInboundWireConnectionEntry @ 0x1C021D79C (IPSecLookupInboundWireConnectionEntry.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C021FC10 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C021FE7C (IPSecLookupInboundSaBySPI.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WfpHashtableFind @ 0x1C015AB50 (WfpHashtableFind.c)
 *     WfpHashtableGetNext @ 0x1C015AB6C (WfpHashtableGetNext.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IPSecLookupInHashTable(__int64 a1, int *a2)
{
  __int64 v4; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Next; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+68h] [rbp+10h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = 0LL;
  v8 = 0;
  v4 = (*((__int64 (**)(void))a2 + 1))();
  Next = WfpHashtableFind(&gIPsecMasterHashTable, *a2 | (unsigned __int64)(v4 << gIPsecNumHashEntryBits), &Context);
  if ( !Next )
    goto LABEL_2;
  do
  {
    if ( (*((unsigned int (__fastcall **)(PRTL_DYNAMIC_HASH_TABLE_ENTRY, __int64, __int64 *, int *))a2 + 2))(
           Next,
           a1,
           &v9,
           &v8) )
    {
      break;
    }
    Next = WfpHashtableGetNext(&gIPsecMasterHashTable, &Context);
  }
  while ( Next );
  if ( !Next )
  {
LABEL_2:
    if ( v9 )
      return (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v9;
  }
  return Next;
}
