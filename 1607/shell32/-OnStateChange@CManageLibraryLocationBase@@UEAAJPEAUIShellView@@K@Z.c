/*
 * XREFs of ?OnStateChange@CManageLibraryLocationBase@@UEAAJPEAUIShellView@@K@Z @ 0x1804DC670
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z @ 0x1804DD968 (-_GetSelectedItem@CManageLibraryLocationBase@@IEAAJPEAHPEAPEAUIShellItem@@@Z.c)
 *     ?_IsItemDefaultSave@CManageLibraryLocationBase@@IEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z @ 0x1804DE148 (-_IsItemDefaultSave@CManageLibraryLocationBase@@IEAAHPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@@Z.c)
 *     IsValidSaveLocation @ 0x1804E289C (IsValidSaveLocation.c)
 */

__int64 __fastcall CManageLibraryLocationBase::OnStateChange(
        CManageLibraryLocationBase *this,
        struct IShellView *a2,
        int a3)
{
  int SelectedItem; // esi
  unsigned int v5; // edi
  _BOOL8 v6; // rdx
  struct IShellItem *v8; // [rsp+20h] [rbp-18h] BYREF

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
      (*(void (__fastcall **)(CManageLibraryLocationBase *, _BOOL8))(*(_QWORD *)this + 72LL))(this, v6);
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
