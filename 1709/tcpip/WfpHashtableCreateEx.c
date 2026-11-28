/*
 * XREFs of WfpHashtableCreateEx @ 0x1C00B0794
 * Callers:
 *     AleInitMasterHashTable @ 0x1C00B0338 (AleInitMasterHashTable.c)
 *     WfpHashtableCreate @ 0x1C00B0620 (WfpHashtableCreate.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C00B064C (WfpAleInitializeEndpointHandleTable.c)
 *     IPsecInitMasterHashTable @ 0x1C02238F4 (IPsecInitMasterHashTable.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 */

__int64 __fastcall WfpHashtableCreateEx(ULONG Shift, _RTL_DYNAMIC_HASH_TABLE *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v5; // rax
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+38h] [rbp+10h] BYREF

  HashTable = a2;
  v2 = 0LL;
  if ( !RtlCreateHashTable(&HashTable, Shift, 0) )
  {
    v5 = WfpReportSysErrorAsNtStatus(v3, (int)"RtlCreateHashTable", -1073741801);
    v2 = v5;
    if ( v5 )
      WfpReportError(v5, (int)"WfpHashtableCreateEx");
  }
  return v2;
}
