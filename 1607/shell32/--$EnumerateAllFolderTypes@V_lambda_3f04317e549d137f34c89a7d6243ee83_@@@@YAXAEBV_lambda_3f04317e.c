/*
 * XREFs of ??$EnumerateAllFolderTypes@V_lambda_3f04317e549d137f34c89a7d6243ee83_@@@@YAXAEBV_lambda_3f04317e549d137f34c89a7d6243ee83_@@@Z @ 0x18010AA28
 * Callers:
 *     ?_InitFolderTypeMapping@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180093D40 (-_InitFolderTypeMapping@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z.c)
 * Callees:
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x180103360 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x18010AB74 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     SHCLSIDFromString @ 0x18010AF80 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

LSTATUS EnumerateAllFolderTypes<_lambda_3f04317e549d137f34c89a7d6243ee83_>()
{
  LSTATUS result; // eax
  DWORD v1; // ebx
  DWORD i; // edx
  void (*v3)(void); // rax
  struct _GUID v4; // [rsp+40h] [rbp-49h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-39h] BYREF
  CFolderTypeDescription *v6; // [rsp+58h] [rbp-31h] BYREF
  DWORD cchName[4]; // [rsp+60h] [rbp-29h] BYREF
  CLSID pclsid; // [rsp+70h] [rbp-19h] BYREF
  WCHAR Name[40]; // [rsp+80h] [rbp-9h] BYREF

  result = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
             0,
             8u,
             &hKey);
  if ( !result )
  {
    v1 = 0;
    for ( i = 0; ; i = v1 )
    {
      cchName[0] = 39;
      if ( RegEnumKeyExW(hKey, i, Name, cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      if ( SHCLSIDFromString(Name, &pclsid) >= 0 )
      {
        v4 = pclsid;
        if ( (int)_GetOrCreateFolderTypeDescription(&v4, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, (void **)&v6) >= 0 )
        {
          v3 = *(void (**)(void))(*(_QWORD *)v6 + 16LL);
          if ( (char *)v3 == (char *)CFolderTypeDescription::Release )
            CFolderTypeDescription::Release(v6);
          else
            v3();
        }
      }
      ++v1;
    }
    return RegCloseKey(hKey);
  }
  return result;
}
