/*
 * XREFs of GetStandardIndirectStringWithFallbackToLegacy @ 0x18029243C
 * Callers:
 *     SetSystemTimeZone @ 0x18029299C (SetSystemTimeZone.c)
 * Callees:
 *     GetStringFromReg @ 0x180294280 (GetStringFromReg.c)
 */

__int64 __fastcall GetStandardIndirectStringWithFallbackToLegacy(HKEY hKey, STRSAFE_LPWSTR pszDest)
{
  __int64 result; // rax

  result = GetStringFromReg(hKey, L"MUI_Std", pszDest, 0x20uLL, 18);
  if ( (int)result < 0 )
    return GetStringFromReg(hKey, L"STD", pszDest, 0x20uLL, 32);
  return result;
}
