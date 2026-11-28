/*
 * XREFs of WfpSignalIPsecDecryptCompleteInternal @ 0x1C013DE14
 * Callers:
 *     WfpSignalIPsecDecryptComplete @ 0x1C013DDB0 (WfpSignalIPsecDecryptComplete.c)
 *     WfpSignalIPsecDecryptCompleteIkeV2 @ 0x1C013DDF0 (WfpSignalIPsecDecryptCompleteIkeV2.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpCompleteOrderEntry @ 0x1C013D208 (WfpCompleteOrderEntry.c)
 */

__int64 __fastcall WfpSignalIPsecDecryptCompleteInternal(NET_BUFFER_LIST *a1, int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rbx
  NTSTATUS Context0; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  UINT64 v14[3]; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0LL;
  Context0 = FwpsNetBufferListRetrieveContext0(a1, 7uLL, 0, 0, v14);
  if ( Context0 )
  {
    v8 = WfpReportSysErrorAsNtStatus(v11, (int)"FwpsNetBufferListRetrieveContext0", Context0);
  }
  else
  {
    v12 = v14[0];
    if ( a4 )
    {
      *(_QWORD *)(v14[0] + 56) = a5;
      *(_QWORD *)(v12 + 48) = a4;
    }
    WfpCompleteOrderEntry(v12, (__int64)a1, 0, a2, a3);
  }
  if ( v8 )
    WfpReportError(v8, (int)"WfpSignalIPsecDecryptCompleteInternal");
  return v8;
}
