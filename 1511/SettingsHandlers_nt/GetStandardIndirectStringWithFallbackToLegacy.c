/*
 * XREFs of GetStandardIndirectStringWithFallbackToLegacy @ 0x18021F4C8
 * Callers:
 *     SetSystemTimeZone @ 0x18021FA4C (SetSystemTimeZone.c)
 * Callees:
 *     GetStringFromReg @ 0x180221354 (GetStringFromReg.c)
 */

__int64 __fastcall GetStandardIndirectStringWithFallbackToLegacy(HKEY hKey, unsigned __int16 *a2)
{
  __int64 result; // rax

  result = GetStringFromReg(hKey, L"MUI_Std", a2, 0x20uLL, 18);
  if ( (int)result < 0 )
    return GetStringFromReg(hKey, L"STD", a2, 0x20uLL, 32);
  return result;
}
