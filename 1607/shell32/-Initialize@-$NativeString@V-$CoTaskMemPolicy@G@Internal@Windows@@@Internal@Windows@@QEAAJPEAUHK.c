/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180105AAC
 * Callers:
 *     ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x18003F23C (-Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ.c)
 *     ?_OpenAppSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGPEAPEAU2@@Z @ 0x1800A3028 (-_OpenAppSubKey@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGPEAPEAU2@@Z.c)
 *     ?_AddAppData@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z @ 0x1800A3354 (-_AddAppData@ActivityTracker@@AEAAJPEAUHKEY__@@PEBGIAEBU_FILETIME@@@Z.c)
 *     ?_IsRecentItemTracked@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@PEA_N@Z @ 0x180136898 (-_IsRecentItemTracked@ActivityTracker@@AEAAJPEAUHKEY__@@AEBURecentItemData@1@PEA_N@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x18037D7E4 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows_ea_18037D7E4.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        __int64 a1,
        HKEY a2,
        const WCHAR *a3)
{
  BYTE *lpData; // rdi
  LSTATUS v7; // eax
  signed int v8; // ebx
  LSTATUS v9; // eax
  __int64 v10; // rsi
  __int64 v11; // rsi
  DWORD v13; // eax
  DWORD v14; // r15d
  WCHAR *v15; // rax
  WCHAR *v16; // rbp
  DWORD v17; // eax
  DWORD v18; // r13d
  DWORD cb; // [rsp+30h] [rbp-48h] BYREF
  DWORD cb_4; // [rsp+34h] [rbp-44h] BYREF

  cb = 0;
  lpData = 0LL;
  v7 = RegQueryValueExW(a2, a3, 0LL, &cb_4, 0LL, &cb);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 >= 0 )
  {
    if ( cb_4 - 1 > 1 || !cb || (cb & 1) != 0 )
      v8 = -2147024883;
    if ( v8 >= 0 )
    {
      lpData = (BYTE *)CoTaskMemAlloc(cb);
      if ( !lpData )
        goto LABEL_29;
      v9 = RegQueryValueExW(a2, a3, 0LL, &cb_4, lpData, &cb);
      v8 = v9;
      if ( v9 > 0 )
        v8 = (unsigned __int16)v9 | 0x80070000;
      if ( v8 >= 0 )
      {
        v10 = (cb >> 1) - 1;
        if ( cb_4 != 2 )
          goto LABEL_13;
        v13 = ExpandEnvironmentStringsW((LPCWSTR)lpData, 0LL, 0);
        v14 = v13;
        if ( !v13 )
          goto LABEL_13;
        v15 = (WCHAR *)CoTaskMemAlloc(2LL * v13);
        v16 = v15;
        if ( v15 )
        {
          v17 = ExpandEnvironmentStringsW((LPCWSTR)lpData, v15, v14);
          v18 = v17;
          if ( v17 && v17 <= v14 )
          {
            v8 = 0;
            CoTaskMemFree(lpData);
            lpData = (BYTE *)v16;
            v10 = v18 - 1;
LABEL_14:
            if ( *(_WORD *)&lpData[2 * v10] )
            {
              v8 = -2147024883;
            }
            else
            {
              v11 = (unsigned int)(v10 + 1);
              if ( *(_QWORD *)a1 )
              {
                CoTaskMemFree(*(LPVOID *)a1);
                *(_QWORD *)a1 = 0LL;
              }
              *(_QWORD *)(a1 + 8) = 0LL;
              *(_QWORD *)(a1 + 16) = 0LL;
              if ( lpData && v11 )
              {
                *(_QWORD *)a1 = lpData;
                *(_QWORD *)(a1 + 8) = v11 - 1;
                *(_QWORD *)(a1 + 16) = v11;
                *(_WORD *)&lpData[2 * v11 - 2] = 0;
              }
              lpData = 0LL;
            }
            goto LABEL_21;
          }
          v8 = -2147024774;
          CoTaskMemFree(v16);
LABEL_13:
          if ( v8 < 0 )
            goto LABEL_21;
          goto LABEL_14;
        }
LABEL_29:
        v8 = -2147024882;
      }
    }
  }
LABEL_21:
  CoTaskMemFree(lpData);
  return (unsigned int)v8;
}
