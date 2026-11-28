/*
 * XREFs of BindCtx_GetFileOperation @ 0x18051F22C
 * Callers:
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18015D400 (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IUnknown_GetFolderEnumMode @ 0x18051F4E0 (IUnknown_GetFolderEnumMode.c)
 */

__int64 __fastcall BindCtx_GetFileOperation(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v3; // [rsp+28h] [rbp-20h] BYREF

  v3 = 1;
  if ( a1
    && (*(int (__fastcall **)(__int64, const wchar_t *, __int64 *))(*(_QWORD *)a1 + 80LL))(a1, L"File Operation", &v2) >= 0 )
  {
    IUnknown_GetFolderEnumMode(v2, &v3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v3;
}
