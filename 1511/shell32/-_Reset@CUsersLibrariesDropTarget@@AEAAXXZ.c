/*
 * XREFs of ?_Reset@CUsersLibrariesDropTarget@@AEAAXXZ @ 0x1802D24E0
 * Callers:
 *     ??_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z @ 0x1802D1A28 (--_GCUsersLibrariesDropTarget@@EEAAPEAXI@Z.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x1802D1DF0 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CUsersLibrariesDropTarget::_Reset(CUsersLibrariesDropTarget *this)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 11);
  SafeRelease<IShellItemArray>((__int64 *)this + 10);
}
