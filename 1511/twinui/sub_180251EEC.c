/*
 * XREFs of sub_180251EEC @ 0x180251EEC
 * Callers:
 *     sub_18023FEB0 @ 0x18023FEB0 (sub_18023FEB0.c)
 *     sub_180250D58 @ 0x180250D58 (sub_180250D58.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5B48 @ 0x1800C5B48 (sub_1800C5B48.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802494BC @ 0x1802494BC (sub_1802494BC.c)
 *     sub_1802507F0 @ 0x1802507F0 (sub_1802507F0.c)
 *     sub_18054DB90 @ 0x18054DB90 (sub_18054DB90.c)
 */

__int64 __fastcall sub_180251EEC(_QWORD *a1)
{
  int v2; // edi
  const wchar_t *v3; // rdx
  int v4; // eax
  size_t v5; // rax
  POINTER_DEVICE_INFO *v6; // rax
  POINTER_DEVICE_INFO *v7; // rbx
  int v8; // edx
  __int64 v10; // [rsp+20h] [rbp-E0h]
  UINT32 deviceCount; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *v12; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A0h]
  __int64 v14; // [rsp+68h] [rbp-98h]
  wchar_t *v15; // [rsp+70h] [rbp-90h] BYREF
  __int64 v16; // [rsp+78h] [rbp-88h]
  __int64 v17; // [rsp+80h] [rbp-80h]
  _QWORD v18[3]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v19[3]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v20; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v21[3]; // [rsp+C0h] [rbp-40h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+D8h] [rbp-28h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v24; // [rsp+224h] [rbp+124h]
  unsigned __int16 v25; // [rsp+226h] [rbp+126h]

  VersionInformation.dwOSVersionInfoSize = 284;
  *a1 = 0LL;
  if ( GetVersionExW(&VersionInformation) || (v2 = sub_1800B1F90(), v2 >= 0) )
  {
    GetSystemInfo(&SystemInfo);
    memset(v18, 0, sizeof(v18));
    if ( SystemInfo.wProcessorArchitecture )
    {
      if ( SystemInfo.wProcessorArchitecture == 5 )
      {
        v3 = L"arm";
      }
      else if ( SystemInfo.wProcessorArchitecture == 9 )
      {
        v3 = L"x64";
      }
      else
      {
        v3 = (const wchar_t *)&pszDefault;
      }
    }
    else
    {
      v3 = L"x86";
    }
    v2 = sub_1800C58B0((__int64)v18, (__int64)v3, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v2 < 0 )
      goto LABEL_55;
    InitOnceExecuteOnce(&stru_180760CC8, sub_180576FD0, 0LL, 0LL);
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v2 = sub_1800C5F00(
           &v15,
           L"WindowsConnectedSearch/1.0 (Windows NT %d.%d.%d.%d.%d.%d;%s;",
           VersionInformation.dwMajorVersion,
           VersionInformation.dwMinorVersion,
           v24,
           v25,
           VersionInformation.dwBuildNumber,
           dword_18075E004,
           v18[0]);
    if ( v2 < 0 )
    {
LABEL_54:
      sub_1800C57DC((__int64)&v15);
LABEL_55:
      sub_1800C57DC((__int64)v18);
      return (unsigned int)v2;
    }
    memset(v19, 0, sizeof(v19));
    if ( (int)sub_1802494BC(
                (__int64)v19,
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                (__int64)L"SystemManufacturer") >= 0 )
    {
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      sub_1800C57DC((__int64)&v12);
      v13 = -1LL;
      v14 = -1LL;
      v2 = sub_18054DB90(v19[0], &v12);
      if ( v2 >= 0 )
        v2 = sub_1802507F0((__int64 *)&v15, (__int64)v12);
      sub_1800C57DC((__int64)&v12);
    }
    if ( v2 >= 0 )
      v2 = sub_1802507F0((__int64 *)&v15, (__int64)L";");
    memset(v21, 0, sizeof(v21));
    if ( v2 >= 0 )
    {
      if ( (int)sub_1802494BC(
                  (__int64)v21,
                  HKEY_LOCAL_MACHINE,
                  (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\SystemInformation",
                  (__int64)L"SystemProductName") >= 0 )
      {
        v12 = 0LL;
        v13 = 0LL;
        v14 = 0LL;
        sub_1800C57DC((__int64)&v12);
        v13 = -1LL;
        v14 = -1LL;
        v2 = sub_18054DB90(v21[0], &v12);
        if ( v2 >= 0 )
          v2 = sub_1802507F0((__int64 *)&v15, (__int64)v12);
        sub_1800C57DC((__int64)&v12);
      }
      if ( v2 >= 0 )
      {
        v2 = sub_1802507F0((__int64 *)&v15, (__int64)L";");
        if ( v2 >= 0 )
        {
          v4 = PowerDeterminePlatformRoleEx(2LL);
          v2 = sub_1802507F0((__int64 *)&v15, (__int64)off_1806ADDD0[v4]);
          if ( v2 >= 0 )
          {
            v2 = sub_1802507F0((__int64 *)&v15, (__int64)L";");
            if ( v2 >= 0 )
            {
              if ( (int)GetAppModelVersion(&v20) >= 0 )
              {
                v12 = 0LL;
                LODWORD(v10) = WORD1(v20);
                v13 = 0LL;
                v14 = 0LL;
                v2 = sub_1800C5F00(&v12, L"%hu.%hu.%hu", HIWORD(v20), WORD2(v20), v10);
                if ( v2 >= 0 )
                  v2 = sub_1802507F0((__int64 *)&v15, (__int64)v12);
                sub_1800C57DC((__int64)&v12);
              }
              if ( v2 >= 0 )
              {
                v2 = sub_1802507F0((__int64 *)&v15, (__int64)L";");
                if ( v2 >= 0 )
                {
                  deviceCount = 0;
                  if ( GetPointerDevices(&deviceCount, 0LL) )
                  {
                    v2 = 0;
                    goto LABEL_36;
                  }
                  v2 = sub_1800B1F90();
                  if ( v2 >= 0 )
                  {
LABEL_36:
                    if ( !deviceCount )
                    {
LABEL_50:
                      if ( v2 >= 0 )
                      {
                        v2 = sub_1802507F0((__int64 *)&v15, (__int64)L")");
                        if ( v2 >= 0 )
                        {
                          *a1 = v15;
                          v15 = 0LL;
                          v17 = 0LL;
                          v16 = 0LL;
                        }
                      }
                      goto LABEL_53;
                    }
                    v5 = 1080LL * deviceCount;
                    if ( !is_mul_ok(deviceCount, 0x438uLL) )
                      v5 = -1LL;
                    v6 = (POINTER_DEVICE_INFO *)operator new(v5, (const struct std::nothrow_t *)&unk_1805F6980);
                    v7 = v6;
                    if ( !v6 )
                    {
                      v2 = -2147024882;
LABEL_49:
                      operator delete(v7);
                      goto LABEL_50;
                    }
                    if ( GetPointerDevices(&deviceCount, v6) )
                    {
                      v2 = 0;
                    }
                    else
                    {
                      v2 = sub_1800B1F90();
                      if ( v2 < 0 )
                        goto LABEL_49;
                    }
                    v8 = 0;
                    if ( deviceCount )
                    {
                      while ( v7[v8].pointerDeviceType != POINTER_DEVICE_TYPE_TOUCH )
                      {
                        if ( ++v8 >= deviceCount )
                          goto LABEL_49;
                      }
                      v2 = sub_1800C5B48((__int64 *)&v15, L"%s;", L"Touch");
                    }
                    goto LABEL_49;
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_53:
    sub_1800C57DC((__int64)v21);
    sub_1800C57DC((__int64)v19);
    goto LABEL_54;
  }
  return (unsigned int)v2;
}
