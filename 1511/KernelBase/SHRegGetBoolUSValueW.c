/*
 * XREFs of SHRegGetBoolUSValueW @ 0x18005A920
 * Callers:
 *     SHRegGetBoolUSValueA @ 0x1800A1A10 (SHRegGetBoolUSValueA.c)
 * Callees:
 *     StrCmpICW @ 0x1800269E0 (StrCmpICW.c)
 *     SHRegGetUSValueW @ 0x18005AA60 (SHRegGetUSValueW.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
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
