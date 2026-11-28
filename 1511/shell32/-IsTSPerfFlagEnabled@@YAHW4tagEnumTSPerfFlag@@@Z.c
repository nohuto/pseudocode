/*
 * XREFs of ?IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z @ 0x1800CFA14
 * Callers:
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800CF970 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?Read@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x1804B8230 (-Read@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ??0CBackPropSheetPage@@QEAA@XZ @ 0x1804CB6D0 (--0CBackPropSheetPage@@QEAA@XZ.c)
 * Callees:
 *     ?GetCurrentSessionId@@YAKXZ @ 0x1800D4318 (-GetCurrentSessionId@@YAKXZ.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x1800D8864 (-IsSessionRemoteable@@YAH_N@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IsTSPerfFlagEnabled(int a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  __int64 v4; // rdi
  unsigned int CurrentSessionId; // eax
  DWORD pcbData; // [rsp+30h] [rbp-448h] BYREF
  DWORD pdwType[3]; // [rsp+34h] [rbp-444h] BYREF
  WCHAR pszSubKey[264]; // [rsp+40h] [rbp-438h] BYREF
  _BYTE pvData[528]; // [rsp+250h] [rbp-228h] BYREF

  v1 = 0;
  v2 = a1;
  if ( (unsigned __int64)a1 < 5 && (unsigned int)IsSessionRemoteable(1) )
  {
    pcbData = 520;
    v4 = 2 * v2;
    CurrentSessionId = GetCurrentSessionId();
    StringCchPrintfW(pszSubKey, 0x104uLL, (&off_18067C020)[v4], CurrentSessionId);
    return SHGetValueW(HKEY_CURRENT_USER, pszSubKey, *(&off_18067C020 + v4 + 1), pdwType, pvData, &pcbData) == 0;
  }
  return v1;
}
