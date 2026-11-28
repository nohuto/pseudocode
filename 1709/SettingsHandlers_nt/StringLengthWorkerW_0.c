/*
 * XREFs of StringLengthWorkerW_0 @ 0x1801F361C
 * Callers:
 *     StringCchLengthW @ 0x1801F3604 (StringCchLengthW.c)
 *     UtcToTzTime @ 0x1801F365C (UtcToTzTime.c)
 *     GetLocalizedName @ 0x1801F43C8 (GetLocalizedName.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringLengthWorkerW_0(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t i; // r9
  HRESULT result; // eax

  for ( i = cchMax; cchMax; --cchMax )
  {
    if ( !*psz )
      break;
    ++psz;
  }
  result = cchMax == 0 ? 0x80070057 : 0;
  if ( pcchLength )
  {
    if ( cchMax )
      *pcchLength = i - cchMax;
    else
      *pcchLength = 0LL;
  }
  return result;
}
