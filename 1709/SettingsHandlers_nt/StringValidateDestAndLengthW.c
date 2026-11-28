/*
 * XREFs of StringValidateDestAndLengthW @ 0x18004E954
 * Callers:
 *     ?Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180109190 (-Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18010CA70 (-Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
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
  size_t i; // rcx

  v4 = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
    goto LABEL_10;
  for ( i = cchDest; i; --i )
  {
    if ( !*pszDest )
      break;
    ++pszDest;
  }
  v4 = i == 0 ? 0x80070057 : 0;
  if ( pcchDestLength )
  {
    if ( i )
    {
      *pcchDestLength = cchDest - i;
      return v4;
    }
LABEL_10:
    *pcchDestLength = 0LL;
  }
  return v4;
}
