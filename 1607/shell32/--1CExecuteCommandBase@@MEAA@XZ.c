/*
 * XREFs of ??1CExecuteCommandBase@@MEAA@XZ @ 0x18009633C
 * Callers:
 *     ??1COpenControlPanel@@EEAA@XZ @ 0x180096188 (--1COpenControlPanel@@EEAA@XZ.c)
 *     ??_GCPlayExecute@@UEAAPEAXI@Z @ 0x1802CE160 (--_GCPlayExecute@@UEAAPEAXI@Z.c)
 *     ??_GCScfFileExecute@@UEAAPEAXI@Z @ 0x18031D750 (--_GCScfFileExecute@@UEAAPEAXI@Z.c)
 *     ??_ECDiscImageMountVerb@@UEAAPEAXI@Z @ 0x1803BB7A0 (--_ECDiscImageMountVerb@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     Str_SetPtrW @ 0x180070870 (Str_SetPtrW.c)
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
  SafeRelease<IShellItemArray>((__int64 *)this + 11);
  SafeRelease<IShellItemArray>((__int64 *)this + 12);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
