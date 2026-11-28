/*
 * XREFs of ?OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z @ 0x1804D8970
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z @ 0x1804D9CA0 (-_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z.c)
 *     ?_IsItemDefaultSave@CManageLibraryLocationBase@@IEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z @ 0x1804DA520 (-_IsItemDefaultSave@CManageLibraryLocationBase@@IEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z.c)
 *     IsValidSaveLocation @ 0x1804DFAB8 (IsValidSaveLocation.c)
 */

__int64 __fastcall CManageLibraryLocationBase::OnStateChange(
        CManageLibraryLocationBase *this,
        struct IShellView *a2,
        int a3)
{
  int SelectedItem; // ebp
  unsigned int v5; // esi
  BOOL v6; // r14d
  struct IShellItem *v8; // [rsp+20h] [rbp-28h] BYREF

  if ( a3 != 2 || *((_DWORD *)this + 11) )
  {
    return (unsigned int)-2147467263;
  }
  else
  {
    SelectedItem = CManageLibraryLocationBase::_GetSelectedItem(this, 0LL, &v8);
    if ( SelectedItem < 0 )
    {
      (*(void (__fastcall **)(CManageLibraryLocationBase *, _QWORD))(*(_QWORD *)this + 64LL))(this, 0LL);
      (*(void (__fastcall **)(CManageLibraryLocationBase *, _QWORD))(*(_QWORD *)this + 72LL))(this, 0LL);
      (*(void (__fastcall **)(CManageLibraryLocationBase *, _QWORD))(*(_QWORD *)this + 80LL))(this, 0LL);
    }
    else
    {
      v5 = 1;
      (*(void (__fastcall **)(CManageLibraryLocationBase *, __int64))(*(_QWORD *)this + 64LL))(this, 1LL);
      v6 = (unsigned int)IsValidSaveLocation(v8)
        && !(unsigned int)CManageLibraryLocationBase::_IsItemDefaultSave(this, v8, 0LL);
      (*(void (__fastcall **)(CManageLibraryLocationBase *, BOOL))(*(_QWORD *)this + 72LL))(this, v6);
      if ( !(unsigned int)IsValidSaveLocation(v8)
        || (unsigned int)CManageLibraryLocationBase::_IsItemDefaultSave(this, v8, 1LL) )
      {
        v5 = 0;
      }
      (*(void (__fastcall **)(CManageLibraryLocationBase *, _QWORD))(*(_QWORD *)this + 80LL))(this, v5);
      ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
    }
  }
  return (unsigned int)SelectedItem;
}
