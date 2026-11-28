/*
 * XREFs of BasepUnicodeStringToAnsiSize @ 0x1800D89A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall BasepUnicodeStringToAnsiSize(const UNICODE_STRING *a1)
{
  if ( NlsMbCodePageTag )
    return RtlxUnicodeStringToAnsiSize(a1);
  else
    return ((unsigned __int64)a1->Length + 2) >> 1;
}
