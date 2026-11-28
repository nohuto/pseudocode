/*
 * XREFs of ??1LegacyInterruptSource@@MEAA@XZ @ 0x1802E99E0
 * Callers:
 *     ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x1802E9D10 (--_GFileSystemInterruptSource@@MEAAPEAXI@Z.c)
 *     ??_ELegacyInterruptSource@@MEAAPEAXI@Z @ 0x1802E9D90 (--_ELegacyInterruptSource@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ILFree @ 0x18005C1C0 (ILFree.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1802EC24C (-_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     ?v_ReleaseResources@LegacyInterruptSource@@MEAAXXZ @ 0x1802EC610 (-v_ReleaseResources@LegacyInterruptSource@@MEAAXXZ.c)
 */

void __fastcall LegacyInterruptSource::~LegacyInterruptSource(LegacyInterruptSource *this)
{
  __int64 v2; // rcx
  unsigned __int64 i; // rdi

  *(_QWORD *)this = &LegacyInterruptSource::`vftable'{for `IChangeNotifySource2'};
  *((_QWORD *)this + 1) = &LegacyInterruptSource::`vftable'{for `IPersistIDList'};
  LegacyInterruptSource::_ResetSource(this, 1LL);
  LegacyInterruptSource::v_ReleaseResources(this);
  ILFree(*((void **)this + 3));
  v2 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  if ( *((_QWORD *)this + 15) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 16); ++i )
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)(*((_QWORD *)this + 15) + 8 * i));
    CoTaskMemFree(*((LPVOID *)this + 15));
    *((_QWORD *)this + 15) = 0LL;
  }
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
}
