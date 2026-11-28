/*
 * XREFs of ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x1804D8678
 * Callers:
 *     ?_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804DA138 (-_HandleRemoveLocation@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804DB290 (-_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetLocationType@@YA?AW4LOCATION_TYPE@@PEAUIShellItem@@@Z @ 0x1804D8048 (-GetLocationType@@YA-AW4LOCATION_TYPE@@PEAUIShellItem@@@Z.c)
 *     ?_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z @ 0x1804D971C (-_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z.c)
 */

__int64 __fastcall CManageLibraryLocationBase::OnRemoveItem(CManageLibraryLocationBase *this, struct IShellItem *a2)
{
  int v4; // r12d
  _QWORD *v5; // rax
  int v7; // [rsp+20h] [rbp-38h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 43) + 40LL))(
         *((_QWORD *)this + 43),
         a2);
  if ( v4 >= 0 )
  {
    if ( *((_QWORD *)this + 46)
      && ((int (__fastcall *)(struct IShellItem *, _QWORD, __int64, int *))a2->lpVtbl->Compare)(
           a2,
           *((_QWORD *)this + 46),
           0x10000000LL,
           &v7) >= 0
      && !v7 )
    {
      SafeRelease<IShellItemArray>((__int64 *)this + 46);
    }
    if ( *((_QWORD *)this + 47)
      && ((int (__fastcall *)(struct IShellItem *, _QWORD, __int64, int *))a2->lpVtbl->Compare)(
           a2,
           *((_QWORD *)this + 47),
           0x10000000LL,
           &v7) >= 0
      && !v7 )
    {
      SafeRelease<IShellItemArray>((__int64 *)this + 47);
    }
    if ( !*((_QWORD *)this + 46) )
      CManageLibraryLocationBase::_EnsureSaveLocation(this, 0LL);
    if ( !*((_QWORD *)this + 47) )
      CManageLibraryLocationBase::_EnsureSaveLocation(this, 1LL);
    if ( *((_DWORD *)this + 79) < 0x20u )
      *((_DWORD *)this + (unsigned int)(*((_DWORD *)this + 79))++ + 46) = GetLocationType((__int64)a2);
    v5 = *(_QWORD **)this;
    *((_DWORD *)this + 10) = 1;
    ((void (__fastcall *)(CManageLibraryLocationBase *))v5[6])(this);
    (*(void (__fastcall **)(CManageLibraryLocationBase *, _QWORD))(*(_QWORD *)this + 64LL))(this, 0LL);
    (*(void (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 88LL))(this);
  }
  return (unsigned int)v4;
}
