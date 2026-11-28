/*
 * XREFs of TxfUpdateTopsExceptionFilter @ 0x1C004FCD4
 * Callers:
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0148E40 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfFsctlModifyRm @ 0x1C0156D70 (TxfFsctlModifyRm.c)
 *     TxfCreateNewRMGuid @ 0x1C01EBE14 (TxfCreateNewRMGuid.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C0020D14 (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall TxfUpdateTopsExceptionFilter(__int64 a1, int **a2)
{
  unsigned __int32 v4; // edx
  int v5; // ebx

  v4 = **a2;
  if ( NtfsStatusDebugFlags && v4 )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 3345147LL);
  v5 = **a2;
  NtfsCorruptionBreakPointTest(a1, v5);
  return v5 == -1073741608 || v5 == -1073741432;
}
