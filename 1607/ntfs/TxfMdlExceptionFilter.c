/*
 * XREFs of TxfMdlExceptionFilter @ 0x1C017E608
 * Callers:
 *     NtfsCompleteMdl @ 0x1C017E190 (NtfsCompleteMdl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfMdlExceptionFilter(unsigned __int32 **a1, _DWORD *a2, unsigned __int32 *a3)
{
  unsigned __int32 v4; // ebx
  char v5; // al
  __int64 result; // rax

  v4 = **a1;
  v5 = NtfsStatusDebugFlags;
  *a3 = v4;
  if ( v5 && v4 )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 330783LL);
  result = 1LL;
  *a2 = v4 != -1073741432 && v4 != -1073741608;
  return result;
}
