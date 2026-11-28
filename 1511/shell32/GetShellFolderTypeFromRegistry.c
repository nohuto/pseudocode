/*
 * XREFs of GetShellFolderTypeFromRegistry @ 0x1801302B8
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180083C18 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     GetShellFolderTypeFromItem @ 0x1800BA160 (GetShellFolderTypeFromItem.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180099320 (SHCLSIDFromString.c)
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetShellFolderTypeFromRegistry(__int64 a1, CLSID *a2)
{
  LSTATUS ClassID; // ebx
  HKEY hKey; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v6[24]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-228h] BYREF

  ClassID = IUnknown_GetClassID(a1, v6);
  if ( ClassID >= 0 )
  {
    ClassID = SHRegGetCLSIDKey(v6, L"ShellFolder", 0LL, 0LL, 1, &hKey);
    if ( ClassID >= 0 )
    {
      ClassID = SHRegGetStringExW(hKey, 0LL, L"FolderType", 2u, psz, 0x104u);
      if ( ClassID >= 0 )
        ClassID = SHCLSIDFromString(psz, a2);
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)ClassID;
}
