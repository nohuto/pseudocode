/*
 * XREFs of GetNonStandardIndirectStringWithFallbackToLegacy @ 0x180292328
 * Callers:
 *     SetSystemTimeZone @ 0x18029299C (SetSystemTimeZone.c)
 * Callees:
 *     GetStringFromReg @ 0x180294280 (GetStringFromReg.c)
 */

__int64 __fastcall GetNonStandardIndirectStringWithFallbackToLegacy(HKEY hKey, STRSAFE_LPWSTR pszDest)
{
  __int64 result; // rax

  result = GetStringFromReg(hKey, L"MUI_Dlt", pszDest, 0x20uLL, 18);
  if ( (int)result < 0 )
    return GetStringFromReg(hKey, L"DLT", pszDest, 0x20uLL, 32);
  return result;
}
