/*
 * XREFs of ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x1802E9D10
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_DestroyCallback @ 0x180120BF0 (DSA_DestroyCallback.c)
 *     ??1LegacyInterruptSource@@MEAA@XZ @ 0x1802E99E0 (--1LegacyInterruptSource@@MEAA@XZ.c)
 *     ?v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x1802EC320 (-v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ.c)
 *     ?v_ReleaseResources@FileSystemInterruptSource@@MEAAXXZ @ 0x1802EC5E0 (-v_ReleaseResources@FileSystemInterruptSource@@MEAAXXZ.c)
 */

FileSystemInterruptSource *__fastcall FileSystemInterruptSource::`scalar deleting destructor'(
        FileSystemInterruptSource *this,
        char a2)
{
  struct _DSA *v4; // rcx

  *(_QWORD *)this = &FileSystemInterruptSource::`vftable'{for `IChangeNotifySource2'};
  *((_QWORD *)this + 1) = &LegacyInterruptSource::`vftable'{for `IPersistIDList'};
  FileSystemInterruptSource::v_ReleaseResources(this);
  v4 = (struct _DSA *)*((_QWORD *)this + 278);
  if ( v4 )
  {
    g_pfn_DSA_DestroyCallback(v4, (PFNDAENUMCALLBACK)_ClearFileNotifyInformationCopy, 0LL);
    *((_QWORD *)this + 278) = 0LL;
  }
  FileSystemInterruptSource::v_CloseHandle(this);
  LegacyInterruptSource::~LegacyInterruptSource(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
