/*
 * XREFs of TxfUpdateTopsExceptionFilter @ 0x1C0053190
 * Callers:
 *     TxfCreateNewRMGuid @ 0x1C00A6A24 (TxfCreateNewRMGuid.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C012882C (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfFsctlModifyRm @ 0x1C016C9B4 (TxfFsctlModifyRm.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C001745C (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall TxfUpdateTopsExceptionFilter(__int64 a1, int **a2)
{
  __int64 v4; // rdx
  int v5; // ebx

  v4 = (unsigned int)**a2;
  if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v4 )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 3345151LL);
  v5 = **a2;
  NtfsCorruptionBreakPointTest(a1, v5);
  return v5 == -1073741608 || v5 == -1073741432;
}
