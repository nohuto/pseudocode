/*
 * XREFs of ReadCabinetState @ 0x1800D23D0
 * Callers:
 *     WriteCabinetState @ 0x1800FAF20 (WriteCabinetState.c)
 *     OldReadCabinetState @ 0x180197530 (OldReadCabinetState.c)
 *     ?ReadStateAndSettings@@YAXPEAUHWND__@@@Z @ 0x180428E28 (-ReadStateAndSettings@@YAXPEAUHWND__@@@Z.c)
 *     BroadcastAdvancedSettingChangeAsync @ 0x18047D9D8 (BroadcastAdvancedSettingChangeAsync.c)
 * Callees:
 *     SHGetSetSettings @ 0x180030920 (SHGetSetSettings.c)
 *     WriteCabinetState @ 0x1800FAF20 (WriteCabinetState.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 */

BOOL __stdcall ReadCabinetState(CABINETSTATE *pcs, int cLength)
{
  BOOL v4; // r14d
  unsigned int v5; // esi
  int v6; // r12d
  WORD v7; // bx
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
    *(_DWORD *)&pvData.cLength = 131084;
    v5 = (*(_BYTE *)&v9 & 0x80 | 0x400u) >> 2;
    v6 = 0;
    v7 = 12;
    pvData.fMenuEnumFilter = 96;
    *((_DWORD *)&pvData + 1) = v5 | 0xA;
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
        *((_DWORD *)&pvData + 1) = (v12 != 0) | *((_DWORD *)&pvData + 1) & 0xFFFFFFFE;
      }
      RegCloseKey(hkey);
      if ( v4 && pvData.nVersion < 2u )
      {
        if ( !pvData.nVersion || !v6 )
        {
          pvData.fMenuEnumFilter = 96;
          *((_DWORD *)&pvData + 1) = v5 | *((_DWORD *)&pvData + 1) & 0xFFFF01DF;
        }
        *(_DWORD *)&pvData.cLength = 131084;
        WriteCabinetState(&pvData);
      }
    }
    if ( cLength <= 12 )
      v7 = cLength;
    pvData.cLength = v7;
    memcpy_0(pcs, &pvData, v7);
  }
  return v4;
}
