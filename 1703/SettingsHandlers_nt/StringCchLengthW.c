/*
 * XREFs of StringCchLengthW @ 0x1802368A4
 * Callers:
 *     GetTimeZoneDisplayName @ 0x18023622C (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x1802362EC (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x1802363DC (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x1802368BC (UtcToTzTime.c)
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
