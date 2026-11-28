/*
 * XREFs of GetNonStandardIndirectStringWithFallbackToLegacy @ 0x18021F3B4
 * Callers:
 *     SetSystemTimeZone @ 0x18021FA4C (SetSystemTimeZone.c)
 * Callees:
 *     GetStringFromReg @ 0x180221354 (GetStringFromReg.c)
 */

__int64 __fastcall GetNonStandardIndirectStringWithFallbackToLegacy(HKEY hKey, unsigned __int16 *a2)
{
  __int64 result; // rax

  result = GetStringFromReg(hKey, L"MUI_Dlt", a2, 0x20uLL, 18);
  if ( (int)result < 0 )
    return GetStringFromReg(hKey, L"DLT", a2, 0x20uLL, 32);
  return result;
}
