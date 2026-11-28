/*
 * XREFs of ??1CTopViewCommand@@EEAA@XZ @ 0x180151794
 * Callers:
 *     ??_GCTopViewCommand@@EEAAPEAXI@Z @ 0x180151800 (--_GCTopViewCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CTopViewCommand::~CTopViewCommand(CTopViewCommand *this)
{
  __int64 v2; // rsi

  *(_QWORD *)this = &CTopViewCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CTopViewCommand::`vftable'{for `IExplorerCommand'};
  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 1);
}
