/*
 * XREFs of ?_FindPolicyEntry@@YAHPEBG0@Z @ 0x1800950A4
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180097A60 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall _FindPolicyEntry(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  BOOL v3; // ebx
  HKEY hkey; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Blocked",
         0,
         0x20019u,
         &hkey)
    || (LOBYTE(v3) = SHQueryValueExW(hkey, a2, 0LL, 0LL, 0LL, 0LL) == 0, RegCloseKey(hkey), !v3) )
  {
    if ( !RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Blocked",
            0,
            0x20019u,
            &hkey) )
    {
      v3 = SHQueryValueExW(hkey, a2, 0LL, 0LL, 0LL, 0LL) == 0;
      RegCloseKey(hkey);
    }
  }
  return v3;
}
