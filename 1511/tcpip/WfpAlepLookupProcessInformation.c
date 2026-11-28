/*
 * XREFs of WfpAlepLookupProcessInformation @ 0x1C0146234
 * Callers:
 *     WfpAleAcquireProcessInformation @ 0x1C0146174 (WfpAleAcquireProcessInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpHashtableFind @ 0x1C0057F5C (WfpHashtableFind.c)
 */

__int64 __fastcall WfpAlepLookupProcessInformation(_LIST_ENTRY *a1, ULONG_PTR *a2, _RTL_DYNAMIC_HASH_TABLE_ENTRY **a3)
{
  __int64 v5; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v7; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v8; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  for ( i = WfpHashtableFind(&gAleMasterHashTable, *a2, &Context);
        ;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    if ( !i )
      return WfpReportSysErrorAsNtStatus(v7, (int)"WfpAlepLookupProcessInformation", -1073741275);
    v8 = i - 4;
    if ( v8->Linkage.Flink == a1 )
      break;
  }
  *a3 = v8;
  return v5;
}
