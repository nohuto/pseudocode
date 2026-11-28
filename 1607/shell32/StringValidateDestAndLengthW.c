/*
 * XREFs of StringValidateDestAndLengthW @ 0x180013248
 * Callers:
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x180013114 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCbCatNW@@YAJPEAG_KPEBG1@Z @ 0x180013174 (-StringCbCatNW@@YAJPEAG_KPEBG1@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringValidateDestAndLengthW(
        STRSAFE_LPCWSTR pszDest,
        size_t cchDest,
        size_t *pcchDestLength,
        const size_t cchMax)
{
  HRESULT v4; // r9d
  size_t v5; // rax

  v4 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
    goto LABEL_13;
  v5 = cchDest;
  v4 = 0;
  if ( !cchDest )
    goto LABEL_12;
  do
  {
    if ( !*pszDest )
      break;
    ++pszDest;
    --v5;
  }
  while ( v5 );
  if ( !v5 )
LABEL_12:
    v4 = -2147024809;
  if ( pcchDestLength )
  {
    if ( v4 >= 0 )
    {
      *pcchDestLength = cchDest - v5;
      return v4;
    }
LABEL_13:
    *pcchDestLength = 0LL;
  }
  return v4;
}
