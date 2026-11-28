/*
 * XREFs of ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x14001BA50
 * Callers:
 *     WinMain @ 0x140012970 (WinMain.c)
 *     ?CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z @ 0x14001D360 (-CreateUserEnvironment@CUser@@QEAAKHPEAPEAX@Z.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14004B414 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     _alloca_probe @ 0x14002B210 (_alloca_probe.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140051404 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SetupBasicEnvironment(PWSTR *a1)
{
  unsigned __int32 v2; // ebx
  const WCHAR *v3; // rbx
  __int64 v4; // rcx
  WCHAR *v5; // rdx
  __int64 v6; // rax
  WCHAR *v7; // r9
  __int64 v8; // r10
  _UNICODE_STRING *p_Value; // r8
  unsigned int v10; // edi
  HKEY hKey; // [rsp+30h] [rbp-30B8h] BYREF
  DWORD cbData; // [rsp+38h] [rbp-30B0h] BYREF
  unsigned int i; // [rsp+3Ch] [rbp-30ACh]
  WCHAR *v15; // [rsp+40h] [rbp-30A8h]
  __int64 v16; // [rsp+48h] [rbp-30A0h]
  _UNICODE_STRING Value; // [rsp+50h] [rbp-3098h] BYREF
  WCHAR *v18; // [rsp+60h] [rbp-3088h]
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-3080h] BYREF
  __int64 v20; // [rsp+78h] [rbp-3070h]
  DWORD Type; // [rsp+80h] [rbp-3068h] BYREF
  __int64 v22; // [rsp+88h] [rbp-3060h]
  WCHAR Dst[1032]; // [rsp+90h] [rbp-3058h] BYREF
  WCHAR Data[1032]; // [rsp+8A0h] [rbp-2848h] BYREF
  WCHAR SourceString[4096]; // [rsp+10B0h] [rbp-2038h] BYREF

  hKey = 0LL;
  v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\CurrentVersion", 0, 0x20019u, &hKey);
  if ( !v2 )
  {
    v10 = 0;
    for ( i = 0; ; i = v10 )
    {
      if ( v10 >= 6 )
      {
        v2 = 0;
        goto LABEL_31;
      }
      cbData = 2050;
      if ( !RegQueryValueExW(hKey, (LPCWSTR)off_140077A50[2 * v10], 0LL, &Type, (LPBYTE)Data, &cbData)
        && ExpandEnvironmentStringsW(Data, Dst, 0x401u) - 1 <= 0x3FF )
      {
        break;
      }
LABEL_20:
      ++v10;
    }
    if ( a1 )
    {
      v3 = (const WCHAR *)off_140077A50[2 * v10 + 1];
      if ( *a1 )
      {
        if ( v3 && *v3 && RtlInitUnicodeStringEx(&DestinationString, v3) >= 0 )
        {
          Value.Buffer = SourceString;
          *(_DWORD *)&Value.Length = 0x20000000;
          RtlQueryEnvironmentVariable_U(*a1, &DestinationString, &Value);
          if ( Dst[0] )
          {
            if ( CompareStringW(0x7Fu, 1u, v3, -1, L"TEMP", -1) == 2
              || CompareStringW(0x7Fu, 1u, v3, -1, L"TMP", -1) == 2 )
            {
              if ( !GetShortPathNameW(Dst, SourceString, 0x1000u) )
                StringCchCopyW((unsigned __int16 *)SourceString, 0x1000uLL, (const unsigned __int16 *)Dst);
            }
            else
            {
              v4 = 2147483646LL;
              v22 = 2147483646LL;
              v5 = Dst;
              v18 = Dst;
              v6 = 4096LL;
              v20 = 4096LL;
              v7 = SourceString;
              v15 = SourceString;
              v8 = 0LL;
              v16 = 0LL;
              while ( v6 )
              {
                if ( !v4 || !*v5 )
                  goto LABEL_15;
                *v7++ = *v5;
                v15 = v7;
                v18 = ++v5;
                v20 = --v6;
                v22 = --v4;
                v16 = ++v8;
              }
              v15 = --v7;
              v16 = v8 - 1;
LABEL_15:
              *v7 = 0;
            }
            if ( RtlInitUnicodeStringEx(&Value, SourceString) < 0 )
              goto LABEL_19;
            p_Value = &Value;
          }
          else
          {
            p_Value = 0LL;
          }
          RtlSetEnvironmentVariable(a1, &DestinationString, p_Value);
        }
      }
    }
LABEL_19:
    SetEnvironmentVariableW((LPCWSTR)off_140077A50[2 * v10 + 1], Dst);
    goto LABEL_20;
  }
LABEL_31:
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
