/*
 * XREFs of ?_GetAdvancedSettings@CachedShellState@@AEAAXXZ @ 0x180104DAC
 * Callers:
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x1801052A4 (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 * Callees:
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CachedShellState::_GetAdvancedSettings(CachedShellState *this)
{
  HKEY v2; // rax
  HKEY v3; // rdi
  int v4; // eax
  __int64 v5; // rcx
  BOOL v6; // eax
  __int64 v7; // rax
  int v8; // ecx
  int pvData; // [rsp+30h] [rbp-40h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-3Ch] BYREF
  int v11; // [rsp+38h] [rbp-38h] BYREF
  int v12; // [rsp+3Ch] [rbp-34h] BYREF
  _BYTE v13[12]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+4Ch] [rbp-24h]
  __int64 v15; // [rsp+54h] [rbp-1Ch]
  int v16; // [rsp+5Ch] [rbp-14h]

  LODWORD(v2) = SHGetShellKeyEx((LPCWSTR)1);
  v3 = v2;
  if ( v2 )
  {
    pcbData = 4;
    if ( !SHQueryValueExW(v2, L"Hidden", 0LL, 0LL, &pvData, &pcbData) )
    {
      v4 = pvData;
      v5 = *((_QWORD *)this + 1);
      if ( !pvData )
        v4 = 2;
      pvData = v4;
      *(_DWORD *)(v5 + 4) ^= ((v4 == 1) ^ *(_DWORD *)(v5 + 4)) & 1;
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (8 * (pvData == 2))) & 8;
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"ShowCompColor", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (16 * pvData)) & 0x10;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"HideFileExt", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (2 * (pvData == 0))) & 2;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"DontPrettyPath", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 8)) & 0x100;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"ShowInfoTip", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 11)) & 0x800;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"HideIcons", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 12)) & 0x1000;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"MapNetDrvBtn", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 10)) & 0x400;
    pcbData = 4;
    if ( !SHRestricted(REST_CLASSICSHELL) )
    {
      if ( SHQueryValueExW(v3, L"WebView", 0LL, 0LL, &pvData, &pcbData) )
      {
        v11 = 40;
        if ( (int)SKGetValueW(1LL, L"Streams", L"Settings", &v12, v13, &v11, pvData) >= 0
          && v12 == 3
          && v11 == 40
          && (!v16 || v16 == 3) )
        {
          if ( (v13[0] & 8) == 0 )
            goto LABEL_49;
          v7 = v14 - *(_QWORD *)&GUID_5984ffe0_28d4_11cf_ae66_08002b2e1262.Data1;
          if ( v14 == *(_QWORD *)&GUID_5984ffe0_28d4_11cf_ae66_08002b2e1262.Data1 )
            v7 = v15 - *(_QWORD *)GUID_5984ffe0_28d4_11cf_ae66_08002b2e1262.Data4;
          if ( v7 )
LABEL_49:
            v8 = 0;
          else
            v8 = 1;
          *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (v8 << 13)) & 0x2000;
        }
      }
      else
      {
        *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 13)) & 0x2000;
      }
    }
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"Filter", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 14)) & 0x4000;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"ShowSuperHidden", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 15)) & 0x8000;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"SeparateProcess", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^ pvData) & 1;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"NoNetCrawling", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 4LL) ^ (pvData << 16)) & 0x10000;
    pcbData = 4;
    if ( SHQueryValueExW(v3, L"AutoCheckSelect", 0LL, 0LL, &pvData, &pcbData) )
      v6 = GetSystemMetrics(86) != 0;
    else
      v6 = pvData;
    *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^ (8 * v6)) & 8;
    pcbData = 4;
    if ( !SHQueryValueExW(v3, L"IconsOnly", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^ (16 * pvData)) & 0x10;
    pcbData = 4;
    if ( SHQueryValueExW(v3, L"ShowTypeOverlay", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) |= 0x20u;
    else
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^ (32 * pvData)) & 0x20;
    pcbData = 4;
    if ( SHQueryValueExW(v3, L"ShowStatusBar", 0LL, 0LL, &pvData, &pcbData) )
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) |= 0x40u;
    else
      *(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^= (*(_DWORD *)(*((_QWORD *)this + 1) + 32LL) ^ (pvData << 6)) & 0x40;
    RegCloseKey(v3);
  }
}
