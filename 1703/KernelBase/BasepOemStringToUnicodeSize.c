/*
 * XREFs of BasepOemStringToUnicodeSize @ 0x1800D8970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepOemStringToUnicodeSize(const OEM_STRING *a1)
{
  if ( NlsMbOemCodePageTag )
    return RtlxOemStringToUnicodeSize(a1);
  else
    return 2LL * a1->Length + 2;
}
