/*
 * XREFs of ?Release@CManageLibraryTaskBase@@QEAAKXZ @ 0x1804E4908
 * Callers:
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804D4170 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x1804DC534 (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804DDBCC (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ @ 0x1804DE7FC (-_OnApply@CLibraryPropHandler@@AEAAJXZ.c)
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ @ 0x1804DEF74 (-_OnOK@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     ?RunTask@CManageLibraryTaskBase@@QEAAJXZ @ 0x1804E4940 (-RunTask@CManageLibraryTaskBase@@QEAAJXZ.c)
 *     ?s_CreateInstance@CCheckLocationIndexedTask@@SAJPEAUHWND__@@PEAUIShellItem@@IIPEAPEAV1@@Z @ 0x1804E53A8 (-s_CreateInstance@CCheckLocationIndexedTask@@SAJPEAUHWND__@@PEAUIShellItem@@IIPEAPEAV1@@Z.c)
 *     ?s_CreateInstance@CCheckSaveLocationTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4SAVE_LOCATION_TYPE@@IIPEAPEAV1@@Z @ 0x1804E5468 (-s_CreateInstance@CCheckSaveLocationTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4SAVE_LOCATION_TYPE@@I.c)
 *     ?s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTRY_POINTS@@PEAPEAV1@@Z @ 0x1804E5530 (-s_CreateInstance@CSaveLocationsTask@@SAJPEAUHWND__@@PEAUIShellItem@@W4LIBRARY_ADD_LOCATION_ENTR.c)
 *     ?s_RunTask@CManageLibraryTaskBase@@SAKPEAX@Z @ 0x1804E5600 (-s_RunTask@CManageLibraryTaskBase@@SAKPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CManageLibraryTaskBase::Release(CManageLibraryTaskBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CManageLibraryTaskBase *, __int64))this)(this, 1LL);
  return v1;
}
