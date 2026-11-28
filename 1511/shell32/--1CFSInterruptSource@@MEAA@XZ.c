/*
 * XREFs of ??1CFSInterruptSource@@MEAA@XZ @ 0x1801049DC
 * Callers:
 *     ??_GCLocalInterruptSource@@MEAAPEAXI@Z @ 0x1800FE7E0 (--_GCLocalInterruptSource@@MEAAPEAXI@Z.c)
 *     ??_ECFSInterruptSource@@MEAAPEAXI@Z @ 0x180286870 (--_ECFSInterruptSource@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@VCSuspendedChild@CFSInterruptSource@@@ATL@@QEAA@XZ @ 0x180008A54 (--1-$CComPtr@VCSuspendedChild@CFSInterruptSource@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1801048D8 (-_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 */

void __fastcall CFSInterruptSource::~CFSInterruptSource(CFSInterruptSource *this)
{
  void *v2; // rcx
  __int64 v3; // rsi
  unsigned __int64 i; // rbx

  *(_QWORD *)this = &CFSInterruptSource::`vftable'{for `IChangeNotifySource2'};
  *((_QWORD *)this + 1) = &CFSInterruptSource::`vftable'{for `IPersistIDList'};
  CFSInterruptSource::_ResetSource(this, 1);
  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    UnregisterDeviceNotification(v2);
    *((_QWORD *)this + 13) = 0LL;
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  CoTaskMemFree(*((LPVOID *)this + 3));
  v3 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  if ( *((_QWORD *)this + 15) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 16); ++i )
      ATL::CComPtr<CFSInterruptSource::CSuspendedChild>::~CComPtr<CFSInterruptSource::CSuspendedChild>((_QWORD *)(*((_QWORD *)this + 15) + 8 * i));
    CoTaskMemFree(*((LPVOID *)this + 15));
    *((_QWORD *)this + 15) = 0LL;
  }
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
}
