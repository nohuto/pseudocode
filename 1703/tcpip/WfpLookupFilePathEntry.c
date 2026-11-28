/*
 * XREFs of WfpLookupFilePathEntry @ 0x1C014A88C
 * Callers:
 *     WfpCreateProcessNotifyRoutine @ 0x1C000FDD0 (WfpCreateProcessNotifyRoutine.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C0077E50 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014B078 (WfpSetVpnTriggerFilePaths.c)
 * Callees:
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     WfpHashFilePath @ 0x1C014A650 (WfpHashFilePath.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall WfpLookupFilePathEntry(const void **a1, ULONG_PTR *a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rbx
  ULONG_PTR v5; // rdx
  ULONG_PTR v6; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0LL;
  v5 = WfpHashFilePath((__int64)a1);
  v6 = v5;
  if ( !v5 )
    v5 = -1LL;
  for ( i = RtlLookupEntryHashTable(filePathTable, v5, &Context); i; i = RtlGetNextEntryHashTable(
                                                                           filePathTable,
                                                                           &Context) )
  {
    v4 = i;
    if ( *(_DWORD *)a1 == LODWORD(i[1].Signature) && !memcmp(a1[1], i[2].Linkage.Flink, *(unsigned int *)a1) )
      break;
    v4 = 0LL;
  }
  if ( a2 )
    *a2 = v6;
  return v4;
}
