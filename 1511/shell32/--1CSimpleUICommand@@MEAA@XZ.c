/*
 * XREFs of ??1CSimpleUICommand@@MEAA@XZ @ 0x1802665F0
 * Callers:
 *     ??_ECSimpleUICommand@@MEAAPEAXI@Z @ 0x180266650 (--_ECSimpleUICommand@@MEAAPEAXI@Z.c)
 *     ??_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z @ 0x18026E040 (--_ECMultiItemsDefaultCommand@@EEAAPEAXI@Z.c)
 *     ??_GCSearchStoreCommand@@EEAAPEAXI@Z @ 0x18026E2A0 (--_GCSearchStoreCommand@@EEAAPEAXI@Z.c)
 *     ??_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z @ 0x18026E300 (--_ECSimpleUICommandWithBackgroundColor@@EEAAPEAXI@Z.c)
 *     ??_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z @ 0x18026E360 (--_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x180266EB0 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 */

void __fastcall CSimpleUICommand::~CSimpleUICommand(CSimpleUICommand *this)
{
  *(_QWORD *)this = &CSimpleUICommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSimpleUICommand::`vftable'{for `IUICommand2'};
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 3);
  SafeRelease<IShellFolder3>((__int64 *)this + 4);
  CSimpleTaskItem::Release(*((CSimpleTaskItem **)this + 6));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 1);
}
