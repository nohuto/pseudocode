/*
 * XREFs of ?IsMergedFolderGUID@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@@Z @ 0x1804ACB88
 * Callers:
 *     ?IncludeItem@CPersonalProgramsMenuCallback@@MEAAJPEAUIShellItem@@@Z @ 0x1804AC820 (-IncludeItem@CPersonalProgramsMenuCallback@@MEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IsMergedFolderGUID(struct IShellFolder *a1, const struct _ITEMID_CHILD *a2, const struct _GUID *a3)
{
  unsigned int v4; // esi
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-30h] BYREF

  v4 = 0;
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_2f711b17_773c_41d4_93fa_7f23edcecb66,
         &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const struct _ITEMID_CHILD *, _QWORD *))(*(_QWORD *)v7 + 112LL))(v7, a2, v8) >= 0 )
    {
      v5 = v8[0] - *(_QWORD *)&FOLDERID_AppsFolder.Data1;
      if ( v8[0] == *(_QWORD *)&FOLDERID_AppsFolder.Data1 )
        v5 = v8[1] - *(_QWORD *)FOLDERID_AppsFolder.Data4;
      LOBYTE(v4) = v5 == 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
