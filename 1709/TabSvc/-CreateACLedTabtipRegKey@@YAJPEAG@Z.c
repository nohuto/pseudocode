/*
 * XREFs of ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x180004D20
 * Callers:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001E20 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 * Callees:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x1800054F0 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 *     __security_check_cookie @ 0x18000EFB0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FAFC (memset_0.c)
 */

int __fastcall CreateACLedTabtipRegKey(char *a1)
{
  __int64 v2; // rdx
  WCHAR *v3; // rax
  int v4; // r10d
  WCHAR v5; // cx
  __int64 v6; // rcx
  WCHAR *v7; // rax
  WCHAR *v8; // rax
  __int64 v9; // r9
  __int64 v10; // rcx
  char *v11; // r8
  WCHAR v12; // dx
  const unsigned __int16 *v13; // rdx
  int result; // eax
  LSTATUS v15; // eax
  signed int v16; // ebx
  DWORD dwDisposition; // [rsp+50h] [rbp-278h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-270h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+60h] [rbp-268h] BYREF
  _BYTE v20[40]; // [rsp+78h] [rbp-250h] BYREF
  WCHAR SubKey[264]; // [rsp+A0h] [rbp-228h] BYREF

  memset_0(SubKey, 0, 0x208uLL);
  v2 = 260LL;
  v3 = SubKey;
  v4 = 0;
  while ( v2 != -2147483386 )
  {
    v5 = *(WCHAR *)((char *)v3
                  + (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\TouchKeyboard\\Users\\"
                  - (char *)SubKey);
    if ( !v5 )
      break;
    *v3++ = v5;
    if ( !--v2 )
    {
      --v3;
      v4 = -2147024774;
      break;
    }
  }
  *v3 = 0;
  if ( v4 < 0 )
    return v4;
  v6 = 260LL;
  v7 = SubKey;
  while ( *v7 )
  {
    ++v7;
    if ( !--v6 )
    {
      v4 = -2147024809;
      goto LABEL_17;
    }
  }
  v4 = 0;
  v8 = &SubKey[260 - v6];
  v9 = v6;
  v10 = 2147483646LL;
  v11 = (char *)(a1 - (char *)v8);
  while ( v10 )
  {
    v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
    if ( !v12 )
      break;
    *v8 = v12;
    --v10;
    ++v8;
    if ( !--v9 )
    {
      --v8;
      v4 = -2147024774;
      break;
    }
  }
  *v8 = 0;
LABEL_17:
  if ( v4 < 0 )
    return v4;
  memset_0(v20, 0, sizeof(v20));
  result = GetCustomSecurityDescriptor((const unsigned __int16 *)a1, v13, v20);
  if ( result >= 0 )
  {
    SecurityAttributes.nLength = 24;
    SecurityAttributes.lpSecurityDescriptor = v20;
    SecurityAttributes.bInheritHandle = 0;
    v15 = RegCreateKeyExW(
            HKEY_LOCAL_MACHINE,
            SubKey,
            0,
            (LPWSTR)ATL::Sids::SecurityNTAuthority.SubAuthority,
            0,
            0x2011Fu,
            &SecurityAttributes,
            &hKey,
            &dwDisposition);
    v16 = v15;
    if ( v15 > 0 )
      v16 = (unsigned __int16)v15 | 0x80070000;
    if ( v16 >= 0 )
      RegCloseKey(hKey);
    return v16;
  }
  return result;
}
