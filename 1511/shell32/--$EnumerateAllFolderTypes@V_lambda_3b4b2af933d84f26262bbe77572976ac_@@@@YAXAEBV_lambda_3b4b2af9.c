/*
 * XREFs of ??$EnumerateAllFolderTypes@V_lambda_3b4b2af933d84f26262bbe77572976ac_@@@@YAXAEBV_lambda_3b4b2af933d84f26262bbe77572976ac_@@@Z @ 0x180020308
 * Callers:
 *     ?_InitFolderTypeMapping@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x18001C1E0 (-_InitFolderTypeMapping@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z.c)
 * Callees:
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800985B0 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x1800987F0 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     SHCLSIDFromString @ 0x180099320 (SHCLSIDFromString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

LSTATUS EnumerateAllFolderTypes<_lambda_3b4b2af933d84f26262bbe77572976ac_>()
{
  LSTATUS result; // eax
  DWORD v1; // esi
  DWORD i; // edx
  unsigned int (__fastcall *v3)(CFolderTypeDescription *__hidden); // rdi
  struct _GUID v4; // [rsp+48h] [rbp-49h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-39h] BYREF
  CFolderTypeDescription *v6; // [rsp+60h] [rbp-31h] BYREF
  DWORD cchName[4]; // [rsp+68h] [rbp-29h] BYREF
  CLSID pclsid; // [rsp+78h] [rbp-19h] BYREF
  WCHAR Name[40]; // [rsp+88h] [rbp-9h] BYREF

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
          v3 = *(unsigned int (__fastcall **)(CFolderTypeDescription *__hidden))(*(_QWORD *)v6 + 16LL);
          if ( v3 == CFolderTypeDescription::Release )
            CFolderTypeDescription::Release(v6);
          else
            v3(v6);
        }
      }
      ++v1;
    }
    return RegCloseKey(hKey);
  }
  return result;
}
