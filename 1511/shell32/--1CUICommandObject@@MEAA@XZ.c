/*
 * XREFs of ??1CUICommandObject@@MEAA@XZ @ 0x18026DEC8
 * Callers:
 *     ??_GCCscUiCmdObj_WorkOfflineOnline@@UEAAPEAXI@Z @ 0x18026E000 (--_GCCscUiCmdObj_WorkOfflineOnline@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CUICommandObject::~CUICommandObject(CUICommandObject *this)
{
  *((_QWORD *)this + 2) = &CUICommandObject::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 3) = &CSearchEverywhereTask::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 1);
}
