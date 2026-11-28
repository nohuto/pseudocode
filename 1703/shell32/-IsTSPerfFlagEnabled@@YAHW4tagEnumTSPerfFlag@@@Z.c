/*
 * XREFs of ?IsTSPerfFlagEnabled@@YAHW4tagEnumTSPerfFlag@@@Z @ 0x18002AD40
 * Callers:
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x18002AC54 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?Read@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x180434800 (-Read@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ??0CBackPropSheetPage@@QEAA@XZ @ 0x18044F938 (--0CBackPropSheetPage@@QEAA@XZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetCurrentSessionId@@YAKXZ @ 0x1801E1CD4 (-GetCurrentSessionId@@YAKXZ.c)
 */

__int64 __fastcall IsTSPerfFlagEnabled(int a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rsi
  int v3; // eax
  __int64 v5; // rsi
  unsigned int CurrentSessionId; // eax
  _BYTE v7[4]; // [rsp+30h] [rbp-448h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-444h] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-440h] BYREF
  WCHAR pszSubKey[264]; // [rsp+40h] [rbp-438h] BYREF
  _BYTE pvData[528]; // [rsp+250h] [rbp-228h] BYREF

  v1 = 0;
  v2 = a1;
  if ( (unsigned __int64)a1 >= 5 )
    return v1;
  v3 = `IsSessionRemoteable'::`2'::s_fTSSession;
  if ( `IsSessionRemoteable'::`2'::s_fTSSession )
    goto LABEL_3;
  v7[0] = 0;
  WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v7);
  if ( !v7[0] )
  {
    v3 = 2;
    `IsSessionRemoteable'::`2'::s_fTSSession = 2;
LABEL_3:
    if ( v3 != 1 )
      return v1;
    goto LABEL_8;
  }
  `IsSessionRemoteable'::`2'::s_fTSSession = 1;
LABEL_8:
  pcbData = 520;
  v5 = 2 * v2;
  CurrentSessionId = GetCurrentSessionId();
  StringCchPrintfW(pszSubKey, 0x104uLL, off_180527ED0[v5], CurrentSessionId);
  if ( !SHGetValueW(HKEY_CURRENT_USER, pszSubKey, off_180527ED0[v5 + 1], &pdwType, pvData, &pcbData) )
    return 1;
  return v1;
}
