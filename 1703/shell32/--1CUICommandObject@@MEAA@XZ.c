/*
 * XREFs of ??1CUICommandObject@@MEAA@XZ @ 0x18021E330
 * Callers:
 *     ??_GCCscUiCmdObj_WorkOfflineOnline@@UEAAPEAXI@Z @ 0x18021E5B0 (--_GCCscUiCmdObj_WorkOfflineOnline@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUICommandObject::~CUICommandObject(CUICommandObject *this)
{
  *((_QWORD *)this + 2) = &CUICommandObject::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 3) = &CSearchEverywhereTask::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 1);
}
