/*
 * XREFs of ?_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z @ 0x180353874
 * Callers:
 *     FileSystem_AddPages @ 0x180354B40 (FileSystem_AddPages.c)
 * Callees:
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x180004CCC (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     SHGetItemFromDataObject @ 0x1800B9170 (SHGetItemFromDataObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IsDriveItem@@YAHPEAUIShellItem@@@Z @ 0x18035308C (-_IsDriveItem@@YAHPEAUIShellItem@@@Z.c)
 */

char __fastcall _ShouldAddFilesystemPages(struct IDataObject *a1)
{
  char v1; // si
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v4[8]; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( SHGetItemFromDataObject(a1, DOGIF_DEFAULT, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( (!(*(unsigned int (__fastcall **)(void *, __int64, _BYTE *))(*(_QWORD *)ppv + 48LL))(ppv, 0x40000000LL, v4)
       || IShellItem_IsFilePlaceholder((struct IShellItem *)ppv))
      && !_IsDriveItem((struct IShellItem *)ppv) )
    {
      v1 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v1;
}
