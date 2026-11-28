/*
 * XREFs of GetStringFromReg @ 0x180221354
 * Callers:
 *     GetNonStandardIndirectStringWithFallbackToLegacy @ 0x18021F3B4 (GetNonStandardIndirectStringWithFallbackToLegacy.c)
 *     GetStandardIndirectStringWithFallbackToLegacy @ 0x18021F4C8 (GetStandardIndirectStringWithFallbackToLegacy.c)
 *     GetLocalizedName @ 0x180220B7C (GetLocalizedName.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18000E1C8 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall GetStringFromReg(HKEY hKey, LPCWSTR lpValueName, char *a3, unsigned int a4, unsigned int a5)
{
  __int64 v5; // r14
  unsigned int v9; // esi
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  DWORD cbData[4]; // [rsp+30h] [rbp-98h] BYREF
  BYTE Data[2]; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v15[62]; // [rsp+42h] [rbp-86h] BYREF

  v5 = a4;
  *(_WORD *)Data = 0;
  v9 = -2147467259;
  memset_0(v15, 0, sizeof(v15));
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
    return (unsigned int)StringCchCopyW(a3, v5, (char *)Data);
  }
  return v9;
}
