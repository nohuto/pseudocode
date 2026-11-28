/*
 * XREFs of ??1LegacyInterruptSource@@MEAA@XZ @ 0x180059BC0
 * Callers:
 *     ??1FileSystemInterruptSource@@MEAA@XZ @ 0x180058044 (--1FileSystemInterruptSource@@MEAA@XZ.c)
 *     ??_ELegacyInterruptSource@@MEAAPEAXI@Z @ 0x18023BC60 (--_ELegacyInterruptSource@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x180059B08 (-_ResetSource@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall LegacyInterruptSource::~LegacyInterruptSource(LegacyInterruptSource *this)
{
  void *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  unsigned __int64 i; // rdi

  *(_QWORD *)this = &LegacyInterruptSource::`vftable'{for `IChangeNotifySource2'};
  *((_QWORD *)this + 1) = &LegacyInterruptSource::`vftable'{for `IPersistIDList'};
  LegacyInterruptSource::_ResetSource(this, 1);
  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    UnregisterDeviceNotification(v2);
    *((_QWORD *)this + 13) = 0LL;
  }
  v3 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CoTaskMemFree(*((LPVOID *)this + 3));
  v4 = *((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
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
