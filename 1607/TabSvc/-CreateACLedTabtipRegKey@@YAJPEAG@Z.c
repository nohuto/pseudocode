/*
 * XREFs of ?CreateACLedTabtipRegKey@@YAJPEAG@Z @ 0x1800029CC
 * Callers:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180001B00 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 * Callees:
 *     ?GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z @ 0x180002B10 (-GetCustomSecurityDescriptor@@YAJPEBG0PEAX@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180003EA8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180004680 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18000B3E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000BD42 (memset_0.c)
 */

__int64 __fastcall CreateACLedTabtipRegKey(unsigned __int16 *a1)
{
  unsigned __int64 v2; // rdx
  signed int CustomSecurityDescriptor; // ebx
  const unsigned __int16 *v4; // rdx
  LSTATUS v5; // eax
  DWORD dwDisposition; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v10[40]; // [rsp+78h] [rbp-88h] BYREF
  WCHAR SubKey[264]; // [rsp+A0h] [rbp-60h] BYREF

  memset_0(SubKey, 0, 0x208uLL);
  CustomSecurityDescriptor = StringCchCopyW(
                               (unsigned __int16 *)SubKey,
                               0x104uLL,
                               L"Software\\Microsoft\\Windows\\CurrentVersion\\TouchKeyboard\\Users\\");
  if ( CustomSecurityDescriptor >= 0 )
    CustomSecurityDescriptor = StringCchCatW((unsigned __int16 *)SubKey, v2, a1);
  if ( CustomSecurityDescriptor >= 0 )
  {
    memset_0(v10, 0, sizeof(v10));
    CustomSecurityDescriptor = GetCustomSecurityDescriptor(a1, v4, v10);
    if ( CustomSecurityDescriptor >= 0 )
    {
      SecurityAttributes.bInheritHandle = 0;
      SecurityAttributes.lpSecurityDescriptor = v10;
      SecurityAttributes.nLength = 24;
      v5 = RegCreateKeyExW(
             HKEY_LOCAL_MACHINE,
             SubKey,
             0,
             (LPWSTR)ATL::Sids::SecurityNTAuthority.SubAuthority,
             0,
             0x2011Fu,
             &SecurityAttributes,
             &hKey,
             &dwDisposition);
      CustomSecurityDescriptor = v5;
      if ( v5 > 0 )
        CustomSecurityDescriptor = (unsigned __int16)v5 | 0x80070000;
      if ( CustomSecurityDescriptor >= 0 )
        RegCloseKey(hKey);
    }
  }
  return (unsigned int)CustomSecurityDescriptor;
}
