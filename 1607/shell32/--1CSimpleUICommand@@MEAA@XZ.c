/*
 * XREFs of ??1CSimpleUICommand@@MEAA@XZ @ 0x1802C53B0
 * Callers:
 *     ??_ECSimpleUICommand@@MEAAPEAXI@Z @ 0x1802C5410 (--_ECSimpleUICommand@@MEAAPEAXI@Z.c)
 *     ??_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z @ 0x1802CE040 (--_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z.c)
 *     ??_GCSearchStoreCommand@@EEAAPEAXI@Z @ 0x1802CE210 (--_GCSearchStoreCommand@@EEAAPEAXI@Z.c)
 *     ??_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z @ 0x1802CE270 (--_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z.c)
 *     ??_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z @ 0x1802CE2D0 (--_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x1802C58F0 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 */

void __fastcall CSimpleUICommand::~CSimpleUICommand(CSimpleUICommand *this)
{
  *(_QWORD *)this = &CSimpleUICommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSimpleUICommand::`vftable'{for `IUICommand2'};
  SafeRelease<IUnknown>((CPropertyValue **)this + 3);
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  CSimpleTaskItem::Release(*((CSimpleTaskItem **)this + 6));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CPropertyValue **)this + 1);
}
