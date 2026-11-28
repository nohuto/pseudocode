/*
 * XREFs of StringLengthWorkerW @ 0x18021FDB8
 * Callers:
 *     StringCchCatW @ 0x18021FCD8 (StringCchCatW.c)
 *     StringCchLengthW @ 0x18021FD98 (StringCchLengthW.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringLengthWorkerW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t v3; // r9
  HRESULT result; // eax

  v3 = cchMax;
  result = 0;
  if ( !cchMax )
    goto LABEL_5;
  do
  {
    if ( !*psz )
      break;
    ++psz;
    --cchMax;
  }
  while ( cchMax );
  if ( !cchMax )
LABEL_5:
    result = -2147024809;
  if ( pcchLength )
  {
    if ( result < 0 )
      *pcchLength = 0LL;
    else
      *pcchLength = v3 - cchMax;
  }
  return result;
}
