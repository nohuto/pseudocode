/*
 * XREFs of BasepAnsiStringToUnicodeSize @ 0x1800E1E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __fastcall BasepAnsiStringToUnicodeSize(const ANSI_STRING *a1)
{
  if ( NlsMbCodePageTag )
    return RtlxAnsiStringToUnicodeSize(a1);
  else
    return 2 * a1->Length + 2;
}
