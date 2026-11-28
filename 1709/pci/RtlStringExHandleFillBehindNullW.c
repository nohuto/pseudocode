/*
 * XREFs of RtlStringExHandleFillBehindNullW @ 0x1C0019090
 * Callers:
 *     RtlStringCbPrintfExW @ 0x1C0003080 (RtlStringCbPrintfExW.c)
 * Callees:
 *     memset @ 0x1C000C7C0 (memset.c)
 */

NTSTATUS __stdcall RtlStringExHandleFillBehindNullW(NTSTRSAFE_PWSTR pszDestEnd, size_t cbRemaining, ULONG dwFlags)
{
  if ( cbRemaining > 2 )
    memset(pszDestEnd + 1, (unsigned __int8)dwFlags, cbRemaining - 2);
  return 0;
}
