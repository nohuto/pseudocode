/*
 * XREFs of ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x180024C60
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x180024F50 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800D805C (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x1801B7D9C (-_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z.c)
 */

void __fastcall CCDBurn::_HandleBookkeeping(const unsigned __int16 *a1, int a2)
{
  DWORD i; // esi
  __int64 v4; // rdx
  unsigned __int16 *v5; // rcx
  int v6; // r8d
  unsigned __int16 v7; // ax
  __int64 v8; // rax
  unsigned __int16 *v9; // rcx
  int v10; // edx
  __int64 v11; // rcx
  unsigned __int16 *v12; // rax
  int v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // r8
  char *v16; // r10
  unsigned __int16 v17; // cx
  HKEY hKey; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v19[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR Name[264]; // [rsp+250h] [rbp-228h] BYREF

  if ( a1 )
  {
    CCDBurn::_UpdateDiscInfo(a1, 0, a2);
  }
  else if ( !RegOpenKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
               0,
               0x20019u,
               &hKey) )
  {
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); ++i )
    {
      v4 = 260LL;
      v5 = v19;
      v6 = 0;
      while ( v4 != -2147483386 )
      {
        v7 = *(unsigned __int16 *)((char *)v5 + (char *)L"\\\\?\\" - (char *)v19);
        if ( !v7 )
          break;
        *v5++ = v7;
        if ( !--v4 )
        {
          --v5;
          v6 = -2147024774;
          break;
        }
      }
      *v5 = 0;
      if ( v6 >= 0 && (int)StringCchCatW(v19, 0x104uLL, Name) >= 0 )
      {
        v8 = 260LL;
        v9 = v19;
        do
        {
          if ( !*v9 )
            break;
          ++v9;
          --v8;
        }
        while ( v8 );
        v10 = -2147024809;
        if ( v8 )
        {
          v10 = 0;
          v11 = 260 - v8;
        }
        else
        {
          v11 = 0LL;
        }
        if ( v10 >= 0 )
        {
          v12 = &v19[v11];
          v13 = 0;
          v14 = 260 - v11;
          if ( v11 == 260 )
            goto LABEL_27;
          v15 = 2147483646LL;
          v16 = (char *)((char *)L"\\" - (char *)v12);
          while ( v15 )
          {
            v17 = *(unsigned __int16 *)((char *)v12 + (_QWORD)v16);
            if ( !v17 )
              break;
            *v12 = v17;
            --v15;
            ++v12;
            if ( !--v14 )
              goto LABEL_27;
          }
          if ( !v14 )
          {
LABEL_27:
            --v12;
            v13 = -2147024774;
          }
          *v12 = 0;
          if ( v13 >= 0 )
            CCDBurn::_UpdateDiscInfo(v19, 1, a2);
        }
      }
    }
    RegCloseKey(hKey);
  }
}
