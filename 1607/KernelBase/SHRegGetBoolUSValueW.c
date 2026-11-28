/*
 * XREFs of SHRegGetBoolUSValueW @ 0x180056370
 * Callers:
 *     SHRegGetBoolUSValueA @ 0x1800A0B80 (SHRegGetBoolUSValueA.c)
 * Callees:
 *     SHRegGetUSValueW @ 0x1800564B0 (SHRegGetUSValueW.c)
 *     StrCmpICW @ 0x180056C10 (StrCmpICW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

BOOL __stdcall SHRegGetBoolUSValueW(LPCWSTR pszSubKey, LPCWSTR pszValue, BOOL fIgnoreHKCU, BOOL fDefault)
{
  WCHAR *pvDefaultData; // r10
  _BOOL8 v5; // rbx
  DWORD pdwType; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR pvData[264]; // [rsp+50h] [rbp-B0h] BYREF

  pdwType = 1;
  pcbData[0] = 520;
  pvDefaultData = (WCHAR *)L"YES";
  LODWORD(v5) = fDefault;
  if ( !fDefault )
    pvDefaultData = (WCHAR *)L"NO";
  if ( !SHRegGetUSValueW(pszSubKey, pszValue, &pdwType, pvData, pcbData, fIgnoreHKCU, pvDefaultData, fDefault ? 8 : 6) )
  {
    if ( pdwType - 3 > 1 )
    {
      if ( pdwType - 1 <= 1 )
      {
        if ( StrCmpICW(L"YES", pvData) && StrCmpICW(L"TRUE", pvData) && StrCmpICW(L"1", pvData) )
        {
          if ( !StrCmpICW(L"NO", pvData) || !StrCmpICW(L"FALSE", pvData) || !StrCmpICW(L"0", pvData) )
            LODWORD(v5) = 0;
        }
        else
        {
          LODWORD(v5) = 1;
        }
      }
    }
    else
    {
      return *(_DWORD *)pvData != 0;
    }
  }
  return v5;
}
