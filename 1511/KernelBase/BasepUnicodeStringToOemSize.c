/*
 * XREFs of BasepUnicodeStringToOemSize @ 0x1800C2010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall BasepUnicodeStringToOemSize(const UNICODE_STRING *a1)
{
  if ( NlsMbOemCodePageTag )
    return RtlxUnicodeStringToOemSize(a1);
  else
    return ((unsigned __int64)a1->Length + 2) >> 1;
}
