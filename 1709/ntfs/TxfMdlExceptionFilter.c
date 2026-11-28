/*
 * XREFs of TxfMdlExceptionFilter @ 0x1C01B1370
 * Callers:
 *     NtfsCompleteMdl @ 0x1C01B0B80 (NtfsCompleteMdl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfMdlExceptionFilter(unsigned int **a1, _DWORD *a2, unsigned int *a3)
{
  unsigned int v4; // ebx
  char v5; // al
  __int64 result; // rax

  v4 = **a1;
  v5 = NtfsStatusDebugFlags;
  *a3 = v4;
  if ( v5 && v4 )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 331013LL);
  result = 1LL;
  *a2 = v4 != -1073741432 && v4 != -1073741608;
  return result;
}
