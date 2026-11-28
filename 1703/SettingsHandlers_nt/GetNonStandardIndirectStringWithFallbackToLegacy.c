/*
 * XREFs of GetNonStandardIndirectStringWithFallbackToLegacy @ 0x180235FE8
 * Callers:
 *     SetSystemTimeZone @ 0x18023662C (SetSystemTimeZone.c)
 * Callees:
 *     GetStringFromReg @ 0x180237E6C (GetStringFromReg.c)
 */

__int64 __fastcall GetNonStandardIndirectStringWithFallbackToLegacy(HKEY hKey, STRSAFE_LPWSTR pszDest)
{
  __int64 result; // rax

  result = GetStringFromReg(hKey, L"MUI_Dlt", pszDest, 0x20uLL, 18);
  if ( (int)result < 0 )
    return GetStringFromReg(hKey, L"DLT", pszDest, 0x20uLL, 32);
  return result;
}
