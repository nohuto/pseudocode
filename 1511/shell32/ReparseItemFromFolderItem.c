/*
 * XREFs of ReparseItemFromFolderItem @ 0x1804F1CE0
 * Callers:
 *     ?RenameItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z @ 0x1804896E0 (-RenameItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ReparseRelativeIDListFromFolder @ 0x1804F1EAC (ReparseRelativeIDListFromFolder.c)
 */

__int64 ReparseItemFromFolderItem(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), int a2, __int64 a3, ...)
{
  int v4; // esi
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF
  va_list pva; // [rsp+68h] [rbp+20h]
  __int64 v9; // [rsp+70h] [rbp+28h] BYREF
  va_list va1; // [rsp+70h] [rbp+28h]
  va_list va2; // [rsp+78h] [rbp+30h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(pva, a3);
  pv = va_arg(va1, LPVOID);
  va_copy(va2, va1);
  v9 = va_arg(va2, _QWORD);
  *(_QWORD *)v9 = 0LL;
  v4 = (**a1)(a1, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)v6 + 32LL))(
           v6,
           0LL,
           (__int64 *)va1,
           (LPVOID *)pva);
    if ( v4 >= 0 )
    {
      v4 = ReparseRelativeIDListFromFolder(v9, (_DWORD)pv, a2, 1);
      CoTaskMemFree(pv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
