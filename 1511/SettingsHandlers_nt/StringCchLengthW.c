/*
 * XREFs of StringCchLengthW @ 0x18021FD98
 * Callers:
 *     GetTimeZoneDisplayName @ 0x18021F614 (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x18021F6E0 (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x18021F7EC (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x18021FDFC (UtcToTzTime.c)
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
