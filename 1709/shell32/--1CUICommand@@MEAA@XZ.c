/*
 * XREFs of ??1CUICommand@@MEAA@XZ @ 0x1800DF728
 * Callers:
 *     ??_ECUICommand@@MEAAPEAXI@Z @ 0x1800DF6E0 (--_ECUICommand@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18009BECC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CUICommand::~CUICommand(CUICommand *this)
{
  *(_QWORD *)this = &CUICommand::`vftable'{for `CWVTASKITEM'};
  *((_QWORD *)this + 1) = &CUICommand::`vftable'{for `IUIElement'};
  *((_QWORD *)this + 4) = &CUICommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 6) = &CUICommand::`vftable'{for `IUICommand2'};
  *((_QWORD *)this + 7) = &CUICommand::`vftable'{for `IExplorerCommand'};
  SafeRelease<IUnknown>((ElementWrapper **)this + 8);
  SafeRelease<IShellFolder3>((__int64 *)this + 9);
  *((_QWORD *)this + 4) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 5);
  *((_QWORD *)this + 1) = &CUIElement::`vftable'{for `IUIElement'};
  *(_QWORD *)this = &CWVTASKITEM::`vftable';
}
