/*
 * XREFs of BasepOemStringToUnicodeSize @ 0x1800E1E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __fastcall BasepOemStringToUnicodeSize(const OEM_STRING *a1)
{
  if ( NlsMbOemCodePageTag )
    return RtlxOemStringToUnicodeSize(a1);
  else
    return 2 * a1->Length + 2;
}
