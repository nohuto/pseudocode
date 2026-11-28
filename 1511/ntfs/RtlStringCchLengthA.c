/*
 * XREFs of RtlStringCchLengthA @ 0x1C0021F70
 * Callers:
 *     NtfsGetDiskProperties @ 0x1C0108F34 (NtfsGetDiskProperties.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchLengthA(STRSAFE_PCNZCH psz, size_t cchMax, size_t *pcchLength)
{
  NTSTATUS result; // eax

  result = 0;
  if ( !psz || cchMax > 0x7FFFFFFF || !cchMax )
    return -1073741811;
  do
  {
    if ( !*psz )
      break;
    ++psz;
    --cchMax;
  }
  while ( cchMax );
  if ( !cchMax )
    return -1073741811;
  return result;
}
