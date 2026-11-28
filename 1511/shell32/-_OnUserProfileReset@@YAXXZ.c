/*
 * XREFs of ?_OnUserProfileReset@@YAXXZ @ 0x1802D23BC
 * Callers:
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x1802D26F0 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z.c)
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800CEDF0 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void _OnUserProfileReset(void)
{
  DWORD v0; // esi
  DWORD i; // edx
  HKEY hKey; // [rsp+38h] [rbp-29h] BYREF
  __int64 v3; // [rsp+40h] [rbp-21h] BYREF
  CLSID pclsid; // [rsp+48h] [rbp-19h] BYREF
  OLECHAR sz[40]; // [rsp+58h] [rbp-9h] BYREF

  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ResetUserProfileCallbacks",
          0,
          8u,
          &hKey) )
  {
    v0 = 0;
    for ( i = 0; !RegEnumKeyW(hKey, i, sz, 0x27u); i = v0 )
    {
      ++v0;
      if ( CLSIDFromString(sz, &pclsid) >= 0
        && (int)SHExtCoCreateInstance(
                  (__int64)&pclsid,
                  0LL,
                  1LL,
                  2,
                  (__int64)&GUID_4d725739_9aa4_4006_bbbe_109cc5a9a68a,
                  (__int64)&v3) >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      }
    }
    RegCloseKey(hKey);
  }
}
