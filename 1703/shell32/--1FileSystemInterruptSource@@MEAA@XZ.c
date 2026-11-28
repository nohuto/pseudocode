/*
 * XREFs of ??1FileSystemInterruptSource@@MEAA@XZ @ 0x180058044
 * Callers:
 *     ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x1800580F0 (--_GFileSystemInterruptSource@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x180057E90 (-v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ.c)
 *     DSA_DestroyCallback @ 0x1800C5E90 (DSA_DestroyCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FileSystemInterruptSource::~FileSystemInterruptSource(FileSystemInterruptSource *this)
{
  __int64 v2; // rcx
  void *v3; // rcx
  __int64 v4; // rcx
  struct _DSA *v5; // rcx

  *(_QWORD *)this = &FileSystemInterruptSource::`vftable'{for `IChangeNotifySource2'};
  *((_QWORD *)this + 1) = &LegacyInterruptSource::`vftable'{for `IPersistIDList'};
  v2 = *((_QWORD *)this + 283);
  *((_QWORD *)this + 283) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (void *)*((_QWORD *)this + 13);
  if ( v3 )
  {
    UnregisterDeviceNotification(v3);
    *((_QWORD *)this + 13) = 0LL;
  }
  v4 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = (struct _DSA *)*((_QWORD *)this + 277);
  if ( v5 )
  {
    g_pfn_DSA_DestroyCallback(v5, (PFNDAENUMCALLBACK)_ClearFileNotifyInformationCopy, 0LL);
    *((_QWORD *)this + 277) = 0LL;
  }
  FileSystemInterruptSource::v_CloseHandle(this);
  LegacyInterruptSource::~LegacyInterruptSource(this);
}
