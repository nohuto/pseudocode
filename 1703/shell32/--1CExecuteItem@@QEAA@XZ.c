/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ @ 0x1804CB5DC
 * Callers:
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x180258CF4 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x18037B540 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x180381FC0 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x18040FF14 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CExecuteItem::~CExecuteItem(CExecuteItem *this)
{
  CoTaskMemFree(*((LPVOID *)this + 24));
  CoTaskMemFree(*((LPVOID *)this + 25));
  SafeRelease<IShellItemArray>((__int64 *)this + 21);
  SafeRelease<IShellItemArray>((__int64 *)this + 22);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 23);
}
