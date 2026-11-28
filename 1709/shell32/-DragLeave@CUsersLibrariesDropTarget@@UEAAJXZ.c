/*
 * XREFs of ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x18026F630
 * Callers:
 *     ?Drop@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18026F6F0 (-Drop@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x18002A838 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1801C716C (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 */

__int64 __fastcall CUsersLibrariesDropTarget::DragLeave(CUsersLibrariesDropTarget *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 11);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
  else
    RemoveDescriptionFromDataObject(*((struct IDataObject **)this + 7), g_cfDropDescription);
  SafeRelease<IDataObject>((CIDLDataObj **)this + 7);
  SafeRelease<IShellItemArray>((__int64 *)this + 11);
  SafeRelease<IShellItemArray>((__int64 *)this + 10);
  return 0LL;
}
