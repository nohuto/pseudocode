/*
 * XREFs of GetStringFromReg @ 0x1801F4C18
 * Callers:
 *     GetNonStandardIndirectStringWithFallbackToLegacy @ 0x1801F2D48 (GetNonStandardIndirectStringWithFallbackToLegacy.c)
 *     GetStandardIndirectStringWithFallbackToLegacy @ 0x1801F2E50 (GetStandardIndirectStringWithFallbackToLegacy.c)
 *     GetLocalizedName @ 0x1801F43C8 (GetLocalizedName.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180015C54 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     StringCchCopyW @ 0x1801F2B60 (StringCchCopyW.c)
 */

__int64 __fastcall GetStringFromReg(
        HKEY hKey,
        LPCWSTR lpValueName,
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        unsigned int a5)
{
  size_t v6; // r14
  unsigned int v9; // esi
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  DWORD cbData[4]; // [rsp+30h] [rbp-88h] BYREF
  BYTE Data[2]; // [rsp+40h] [rbp-78h] BYREF

  v6 = (unsigned int)cchDest;
  v9 = -2147467259;
  memset_0(Data, 0, 0x40uLL);
  cbData[0] = 64;
  if ( !RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, Data, cbData) )
  {
    v10 = 32LL;
    if ( a5 < 0x20 )
      v10 = a5;
    v11 = 2 * v10 - 2;
    if ( v11 >= 0x40 )
      _report_rangecheckfailure();
    *(_WORD *)&Data[v11] = 0;
    return (unsigned int)StringCchCopyW(pszDest, v6, (STRSAFE_LPCWSTR)Data);
  }
  return v9;
}
