/*
 * XREFs of ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x180024A20
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x180024F50 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1801AA16C (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x1801B274C (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x1801B5E24 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 */

void CCDBurn::_PruneRemovedDevices(void)
{
  signed int i; // ebx
  __int64 v1; // rdx
  unsigned __int16 *v2; // rcx
  unsigned __int16 v3; // ax
  unsigned __int16 *v4; // rax
  __int64 v5; // rcx
  unsigned __int16 *v6; // rax
  int v7; // edx
  __int64 v8; // rax
  unsigned __int16 *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  char *v12; // r9
  unsigned __int16 v13; // ax
  unsigned __int16 *v14; // rax
  __int64 v15; // rdx
  WCHAR *v16; // rcx
  WCHAR v17; // ax
  WCHAR *v18; // rax
  __int64 v19; // rcx
  WCHAR *v20; // rax
  int v21; // edx
  __int64 v22; // rax
  WCHAR *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  char *v26; // r9
  WCHAR v27; // ax
  WCHAR *v28; // rax
  int v29; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD cSubKeys[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v32[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pszSubKey[264]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR Name[264]; // [rsp+4A0h] [rbp+3A0h] BYREF

  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
          0,
          0x20019u,
          &hKey) )
  {
    if ( !RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
    {
      for ( i = cSubKeys[0] - 1; i >= 0; --i )
      {
        if ( RegEnumKeyW(hKey, i, Name, 0x104u) )
          break;
        v32[0] = 0;
        v1 = 260LL;
        v2 = v32;
        do
        {
          if ( v1 == -2147483386 )
            break;
          v3 = *(unsigned __int16 *)((char *)v2 + (char *)L"\\\\?\\" - (char *)v32);
          if ( !v3 )
            break;
          *v2++ = v3;
          --v1;
        }
        while ( v1 );
        v4 = v2 - 1;
        if ( v1 )
          v4 = v2;
        *v4 = 0;
        StringCchCatW(v32, 0x104uLL, Name);
        v5 = 260LL;
        v6 = v32;
        do
        {
          if ( !*v6 )
            break;
          ++v6;
          --v5;
        }
        while ( v5 );
        v7 = -2147024809;
        if ( v5 )
        {
          v7 = 0;
          v8 = 260 - v5;
        }
        else
        {
          v8 = 0LL;
        }
        if ( v7 >= 0 )
        {
          v9 = &v32[v8];
          v10 = 260 - v8;
          if ( v8 != 260 )
          {
            v11 = 2147483646LL;
            v12 = (char *)((char *)L"\\" - (char *)v9);
            do
            {
              if ( !v11 )
                break;
              v13 = *(unsigned __int16 *)((char *)v9 + (_QWORD)v12);
              if ( !v13 )
                break;
              *v9 = v13;
              --v11;
              ++v9;
              --v10;
            }
            while ( v10 );
          }
          v14 = v9 - 1;
          if ( v10 )
            v14 = v9;
          *v14 = 0;
        }
        if ( (int)CCDBurn::_GetDriveIndexForVolumeName(v32, &v29) < 0 )
        {
          pszSubKey[0] = 0;
          v15 = 260LL;
          v16 = pszSubKey;
          do
          {
            if ( v15 == -2147483386 )
              break;
            v17 = *(WCHAR *)((char *)v16
                           + (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives"
                           - (char *)pszSubKey);
            if ( !v17 )
              break;
            *v16++ = v17;
            --v15;
          }
          while ( v15 );
          v18 = v16 - 1;
          if ( v15 )
            v18 = v16;
          v19 = 260LL;
          *v18 = 0;
          v20 = pszSubKey;
          do
          {
            if ( !*v20 )
              break;
            ++v20;
            --v19;
          }
          while ( v19 );
          v21 = -2147024809;
          if ( v19 )
          {
            v21 = 0;
            v22 = 260 - v19;
          }
          else
          {
            v22 = 0LL;
          }
          if ( v21 >= 0 )
          {
            v23 = &pszSubKey[v22];
            v24 = 260 - v22;
            if ( v22 != 260 )
            {
              v25 = 2147483646LL;
              v26 = (char *)((char *)L"\\" - (char *)v23);
              do
              {
                if ( !v25 )
                  break;
                v27 = *(WCHAR *)((char *)v23 + (_QWORD)v26);
                if ( !v27 )
                  break;
                *v23 = v27;
                --v25;
                ++v23;
                --v24;
              }
              while ( v24 );
            }
            v28 = v23 - 1;
            if ( v24 )
              v28 = v23;
            *v28 = 0;
          }
          StringCchCatW(pszSubKey, 0x104uLL, Name);
          SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
          CCDBurn::_SetCachedStagingInfo(v32, 0);
        }
      }
    }
    RegCloseKey(hKey);
  }
}
