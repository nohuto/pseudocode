/*
 * XREFs of StringCchLengthW @ 0x180292CDC
 * Callers:
 *     GetTimeZoneDisplayName @ 0x180292584 (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x18029264C (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x180292744 (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x180292D40 (UtcToTzTime.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  if ( psz )
    return StringLengthWorkerW(psz, 0x80uLL, 0LL);
  else
    return -2147024809;
}
