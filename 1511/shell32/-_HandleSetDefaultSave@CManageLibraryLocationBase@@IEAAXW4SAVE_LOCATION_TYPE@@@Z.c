/*
 * XREFs of ?_HandleSetDefaultSave@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x1804DA1E8
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804DA6F4 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x1804D8814 (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z @ 0x1804D9CA0 (-_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_HandleSetDefaultSave(CManageLibraryLocationBase *a1, unsigned int a2)
{
  __int64 result; // rax
  struct IShellItem *v5; // [rsp+20h] [rbp-18h] BYREF

  result = CManageLibraryLocationBase::_GetSelectedItem(a1, 0LL, &v5);
  if ( (int)result >= 0 )
  {
    CManageLibraryLocationBase::OnSetDefaultSaveItem(a1, (__int64)v5, a2, 1);
    return ((__int64 (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
  }
  return result;
}
