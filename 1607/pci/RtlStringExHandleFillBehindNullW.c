/*
 * XREFs of RtlStringExHandleFillBehindNullW @ 0x1C00159F0
 * Callers:
 *     RtlStringCbPrintfExW @ 0x1C0006760 (RtlStringCbPrintfExW.c)
 * Callees:
 *     memset @ 0x1C0009400 (memset.c)
 */

NTSTATUS __stdcall RtlStringExHandleFillBehindNullW(NTSTRSAFE_PWSTR pszDestEnd, size_t cbRemaining, ULONG dwFlags)
{
  if ( cbRemaining > 2 )
    memset(pszDestEnd + 1, (unsigned __int8)dwFlags, cbRemaining - 2);
  return 0;
}
