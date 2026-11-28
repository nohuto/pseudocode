/*
 * XREFs of StringCchLengthW @ 0x1801F3604
 * Callers:
 *     GetTimeZoneDisplayName @ 0x1801F2F8C (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x1801F304C (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x1801F313C (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x1801F365C (UtcToTzTime.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  if ( psz )
    return StringLengthWorkerW_0(psz, 0x80uLL, 0LL);
  else
    return -2147024809;
}
