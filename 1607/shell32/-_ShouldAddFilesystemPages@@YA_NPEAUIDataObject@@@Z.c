/*
 * XREFs of ?_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z @ 0x1803A77C8
 * Callers:
 *     FileSystem_AddPages @ 0x1803A8A50 (FileSystem_AddPages.c)
 * Callees:
 *     SHGetItemFromDataObject @ 0x180045330 (SHGetItemFromDataObject.c)
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x18008AEEC (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_IsDriveItem@@YAHPEAUIShellItem@@@Z @ 0x1803A6FFC (-_IsDriveItem@@YAHPEAUIShellItem@@@Z.c)
 */

char __fastcall _ShouldAddFilesystemPages(struct IDataObject *a1)
{
  char v1; // bl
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
