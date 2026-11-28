/*
 * XREFs of TxfActOnFileExceptionFilter @ 0x1C004C9FC
 * Callers:
 *     TxfActOnFile @ 0x1C014CEC4 (TxfActOnFile.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfActOnFileExceptionFilter(ULONG_PTR BugCheckParameter2, unsigned __int32 **a2, char a3)
{
  unsigned __int32 v6; // edx
  unsigned __int32 v7; // ecx

  v6 = **a2;
  if ( NtfsStatusDebugFlags && v6 )
    NtfsStatusTraceAndDebugInternal(0LL, v6, 3411602LL);
  v7 = **a2;
  if ( (a3 & 0x10) == 0 && (v7 == -1073741608 || v7 == -1073741432) )
    return NtfsExceptionFilter(BugCheckParameter2, a2);
  else
    return 0LL;
}
