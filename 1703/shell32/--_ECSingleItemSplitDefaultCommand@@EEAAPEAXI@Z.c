/*
 * XREFs of ??_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z @ 0x18021E680
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18002CFA0 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??1CSimpleUICommand@@MEAA@XZ @ 0x180215468 (--1CSimpleUICommand@@MEAA@XZ.c)
 */

CSingleItemSplitDefaultCommand *__fastcall CSingleItemSplitDefaultCommand::`vector deleting destructor'(
        CSingleItemSplitDefaultCommand *this,
        char a2)
{
  *(_QWORD *)this = &CSingleItemSplitDefaultCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSingleItemSplitDefaultCommand::`vftable'{for `IUICommand2'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 16LL))(*((_QWORD *)this + 8));
  SafeRelease<IShellFolder3>((__int64 *)this + 9);
  CSimpleUICommand::~CSimpleUICommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
