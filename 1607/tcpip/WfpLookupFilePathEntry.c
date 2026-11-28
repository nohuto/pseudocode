/*
 * XREFs of WfpLookupFilePathEntry @ 0x1C014B74C
 * Callers:
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C001CCC8 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpCreateProcessNotifyRoutine @ 0x1C0068134 (WfpCreateProcessNotifyRoutine.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014BEE8 (WfpSetVpnTriggerFilePaths.c)
 * Callees:
 *     WfpHashtableFind @ 0x1C0083678 (WfpHashtableFind.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     WfpHashFilePath @ 0x1C014B53C (WfpHashFilePath.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpLookupFilePathEntry(const void **a1, ULONG_PTR *a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rbx
  ULONG_PTR v5; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0LL;
  v5 = WfpHashFilePath((__int64)a1);
  for ( i = WfpHashtableFind(filePathTable, v5, &Context); i; i = RtlGetNextEntryHashTable(filePathTable, &Context) )
  {
    v4 = i;
    if ( *(_DWORD *)a1 == LODWORD(i[1].Signature) && !memcmp(a1[1], i[2].Linkage.Flink, *(unsigned int *)a1) )
      break;
    v4 = 0LL;
  }
  if ( a2 )
    *a2 = v5;
  return v4;
}
