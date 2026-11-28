/*
 * XREFs of ReadCabinetState @ 0x180040470
 * Callers:
 *     WriteCabinetState @ 0x180092B50 (WriteCabinetState.c)
 *     OldReadCabinetState @ 0x18025DBC0 (OldReadCabinetState.c)
 *     ?ReadStateAndSettings@@YAXPEAUHWND__@@@Z @ 0x1804B222C (-ReadStateAndSettings@@YAXPEAUHWND__@@@Z.c)
 *     BroadcastAdvancedSettingChangeAsync @ 0x1804F89CC (BroadcastAdvancedSettingChangeAsync.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800417C0 (SHGetSetSettings.c)
 *     WriteCabinetState @ 0x180092B50 (WriteCabinetState.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 */

BOOL __stdcall ReadCabinetState(CABINETSTATE *pcs, int cLength)
{
  BOOL v4; // r14d
  unsigned __int16 v5; // di
  int v6; // r12d
  int v7; // r13d
  struct $D321FDA48A4D82B6F6ABB6499405B63E v9; // [rsp+30h] [rbp-50h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-30h] BYREF
  CABINETSTATE pvData; // [rsp+58h] [rbp-28h] BYREF
  int v12; // [rsp+68h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+6Ch] [rbp-14h] BYREF
  DWORD v14; // [rsp+70h] [rbp-10h] BYREF
  DWORD pdwType; // [rsp+74h] [rbp-Ch] BYREF

  v4 = 0;
  SHGetSetSettings(&v9, 0x400u, 0);
  if ( pcs && cLength )
  {
    v5 = 12;
    v6 = 0;
    *(_DWORD *)&pvData.cLength = 131084;
    pvData.fMenuEnumFilter = 96;
    v7 = -__CFSHR__(*(_DWORD *)&v9, 8);
    *((_DWORD *)&pvData + 1) = (32 * (__CFSHR__(*(_DWORD *)&v9, 8) | 8)) | 0xA;
    if ( !GetSystemMetrics(67)
      && !RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CabinetState",
            0,
            1u,
            &hkey) )
    {
      v12 = 0;
      v14 = 4;
      pcbData = 12;
      LOBYTE(v4) = SHQueryValueExW(hkey, L"Settings", 0LL, &pdwType, &pvData, &pcbData) == 0;
      if ( !SHQueryValueExW(hkey, L"FullPath", 0LL, 0LL, &v12, &v14) )
      {
        v6 = 1;
        *((_DWORD *)&pvData + 1) ^= (*((_DWORD *)&pvData + 1) ^ (v12 != 0)) & 1;
      }
      RegCloseKey(hkey);
      if ( v4 && pvData.nVersion < 2u )
      {
        if ( !pvData.nVersion || !v6 )
        {
          pvData.fMenuEnumFilter = 96;
          *((_DWORD *)&pvData + 1) = *((_DWORD *)&pvData + 1) & 0xFFFF01DF | (32 * ((v7 != 0) | 8));
        }
        *(_DWORD *)&pvData.cLength = 131084;
        WriteCabinetState(&pvData);
      }
    }
    if ( cLength > 12 )
    {
      pvData.cLength = 12;
    }
    else
    {
      v5 = cLength;
      pvData.cLength = cLength;
    }
    memcpy_0(pcs, &pvData, v5);
  }
  return v4;
}
