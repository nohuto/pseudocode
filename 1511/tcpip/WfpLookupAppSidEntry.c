/*
 * XREFs of WfpLookupAppSidEntry @ 0x1C01420E4
 * Callers:
 *     WfpLookupSidTableAndUpdateCount @ 0x1C0002F20 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpSetVpnTriggerSids @ 0x1C0143068 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     WfpHashtableFind @ 0x1C0057F5C (WfpHashtableFind.c)
 *     WfpHashAppSid @ 0x1C0141F2C (WfpHashAppSid.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpLookupAppSidEntry(PSID Sid1, ULONG_PTR *a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rbx
  ULONG_PTR v5; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0LL;
  v5 = WfpHashAppSid(Sid1);
  for ( i = WfpHashtableFind(appSidTable, v5, &Context); i; i = RtlGetNextEntryHashTable(appSidTable, &Context) )
  {
    v4 = i;
    if ( RtlEqualSid(Sid1, (PSID)i[1].Signature) )
      break;
    v4 = 0LL;
  }
  if ( a2 )
    *a2 = v5;
  return v4;
}
