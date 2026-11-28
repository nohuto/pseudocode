/*
 * XREFs of ??1CExecuteCommandBase@@MEAA@XZ @ 0x180100EA4
 * Callers:
 *     ??1COpenControlPanel@@EEAA@XZ @ 0x180100D0C (--1COpenControlPanel@@EEAA@XZ.c)
 *     ??_ECDiscImageMountVerb@@UEAAPEAXI@Z @ 0x1801A11E0 (--_ECDiscImageMountVerb@@UEAAPEAXI@Z.c)
 *     ??_GCPlayExecute@@UEAAPEAXI@Z @ 0x18021E4E0 (--_GCPlayExecute@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     Str_SetPtrW @ 0x180095480 (Str_SetPtrW.c)
 */

void __fastcall CExecuteCommandBase::~CExecuteCommandBase(CExecuteCommandBase *this)
{
  *(_QWORD *)this = &CExecuteCommandBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 3) = &CExecuteCommandBase::`vftable'{for `IObjectWithAssociationElement'};
  *((_QWORD *)this + 4) = &CExecuteCommandBase::`vftable'{for `IObjectWithSelection'};
  g_pfn_Str_SetPtrW((LPWSTR *)this + 9, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 10, 0LL);
  SafeRelease<IShellItemArray>((__int64 *)this + 13);
  SafeRelease<IShellFolder3>((__int64 *)this + 11);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 1);
}
