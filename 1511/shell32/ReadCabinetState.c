/*
 * XREFs of ReadCabinetState @ 0x180062120
 * Callers:
 *     WriteCabinetState @ 0x18000FDD0 (WriteCabinetState.c)
 *     OldReadCabinetState @ 0x180222550 (OldReadCabinetState.c)
 *     ?ReadStateAndSettings@@YAXPEAUHWND__@@@Z @ 0x1804AAA1C (-ReadStateAndSettings@@YAXPEAUHWND__@@@Z.c)
 *     BroadcastAdvancedSettingChangeAsync @ 0x1805059D0 (BroadcastAdvancedSettingChangeAsync.c)
 * Callees:
 *     WriteCabinetState @ 0x18000FDD0 (WriteCabinetState.c)
 *     SHGetSetSettings @ 0x1800E13C0 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 */

BOOL __stdcall ReadCabinetState(CABINETSTATE *pcs, int cLength)
{
  BOOL v4; // r14d
  int v5; // r13d
  int v6; // r15d
  unsigned __int16 v7; // di
  struct $D321FDA48A4D82B6F6ABB6499405B63E v9; // [rsp+30h] [rbp-50h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-30h] BYREF
  CABINETSTATE pvData; // [rsp+58h] [rbp-28h] BYREF
  int v12; // [rsp+68h] [rbp-18h] BYREF
  DWORD v13; // [rsp+6Ch] [rbp-14h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp-10h] BYREF
  DWORD pdwType; // [rsp+74h] [rbp-Ch] BYREF

  v4 = 0;
  SHGetSetSettings(&v9, 0x400u, 0);
  if ( pcs && cLength )
  {
    v5 = 0;
    *(_DWORD *)&pvData.cLength = 131084;
    v6 = -__CFSHR__(*(_DWORD *)&v9, 8);
    pvData.fMenuEnumFilter = 96;
    v7 = 12;
    *((_DWORD *)&pvData + 1) = (32 * __CFSHR__(*(_DWORD *)&v9, 8)) | 0x10A;
    if ( !GetSystemMetrics(67)
      && !RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CabinetState",
            0,
            1u,
            &hkey) )
    {
      v12 = 0;
      v13 = 4;
      pcbData = 12;
      LOBYTE(v4) = SHQueryValueExW(hkey, L"Settings", 0LL, &pdwType, &pvData, &pcbData) == 0;
      if ( !SHQueryValueExW(hkey, L"FullPath", 0LL, 0LL, &v12, &v13) )
      {
        v5 = 1;
        *((_DWORD *)&pvData + 1) ^= (*((_DWORD *)&pvData + 1) ^ (v12 != 0)) & 1;
      }
      RegCloseKey(hkey);
      if ( v4 && pvData.nVersion < 2u )
      {
        if ( !pvData.nVersion || !v5 )
        {
          pvData.fMenuEnumFilter = 96;
          *((_DWORD *)&pvData + 1) = *((_DWORD *)&pvData + 1) & 0xFFFF01DF | (32 * ((v6 != 0) | 8));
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
      v7 = cLength;
      pvData.cLength = cLength;
    }
    memcpy_0(pcs, &pvData, v7);
  }
  return v4;
}
