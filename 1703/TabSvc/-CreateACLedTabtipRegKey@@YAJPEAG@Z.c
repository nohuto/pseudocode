/*
 * XREFs of ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x180002E30
 * Callers:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001900 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 * Callees:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180002FB0 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180004260 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18000B400 (__security_check_cookie.c)
 *     memset_0 @ 0x18000BBE6 (memset_0.c)
 */

int __fastcall CreateACLedTabtipRegKey(unsigned __int16 *a1)
{
  unsigned __int64 v2; // rdx
  WCHAR *v3; // rax
  int v4; // r9d
  WCHAR v5; // cx
  const unsigned __int16 *v6; // rdx
  int result; // eax
  LSTATUS v8; // eax
  signed int v9; // ebx
  DWORD dwDisposition; // [rsp+50h] [rbp-278h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-270h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+60h] [rbp-268h] BYREF
  _BYTE v13[40]; // [rsp+78h] [rbp-250h] BYREF
  WCHAR SubKey[264]; // [rsp+A0h] [rbp-228h] BYREF

  memset_0(SubKey, 0, 0x208uLL);
  v2 = 260LL;
  v3 = SubKey;
  v4 = 0;
  while ( v2 != -2147483386LL )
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
  v4 = StringCchCatW((unsigned __int16 *)SubKey, v2, a1);
  if ( v4 < 0 )
    return v4;
  memset_0(v13, 0, sizeof(v13));
  result = GetCustomSecurityDescriptor(a1, v6, v13);
  if ( result >= 0 )
  {
    SecurityAttributes.nLength = 24;
    SecurityAttributes.lpSecurityDescriptor = v13;
    SecurityAttributes.bInheritHandle = 0;
    v8 = RegCreateKeyExW(
           HKEY_LOCAL_MACHINE,
           SubKey,
           0,
           (LPWSTR)ATL::Sids::SecurityNTAuthority.SubAuthority,
           0,
           0x2011Fu,
           &SecurityAttributes,
           &hKey,
           &dwDisposition);
    v9 = v8;
    if ( v8 > 0 )
      v9 = (unsigned __int16)v8 | 0x80070000;
    if ( v9 >= 0 )
      RegCloseKey(hKey);
    return v9;
  }
  return result;
}
