/*
 * XREFs of CreateItemFromUserInput @ 0x1804FDC0C
 * Callers:
 *     ?_ValidatePath@CScopeDialog@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803ADFD8 (-_ValidatePath@CScopeDialog@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     SetDefaultShellPath @ 0x18013642C (SetDefaultShellPath.c)
 */

__int64 __fastcall CreateItemFromUserInput(__int64 a1, __int64 a2, void **a3)
{
  HRESULT Instance; // esi
  int v6; // eax
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  LPCITEMIDLIST pidl; // [rsp+60h] [rbp+18h] BYREF

  v8 = a2;
  *a3 = 0LL;
  Instance = CoCreateInstance(&CLSID_ShellUrl, 0LL, 1u, &GUID_88df9332_6adb_4604_8218_508673ef7f8a, (LPVOID *)&v8);
  if ( Instance >= 0 )
  {
    SetDefaultShellPath(v8);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 184LL))(v8, 0LL);
    Instance = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, a1, v6 | 0x85u);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, LPCITEMIDLIST *))(*(_QWORD *)v8 + 56LL))(v8, &pidl);
      if ( Instance >= 0 )
      {
        Instance = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a3);
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)Instance;
}
