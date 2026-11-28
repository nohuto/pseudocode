/*
 * XREFs of ??1FileSystemInterruptSource@@MEAA@XZ @ 0x180036E54
 * Callers:
 *     ??_GFileSystemInterruptSource@@MEAAPEAXI@Z @ 0x180036F40 (--_GFileSystemInterruptSource@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@QEAA@XZ @ 0x18000E4A4 (--1-$CComPtr@VCSuspendedChild@FileSystemInterruptSource@@@ATL@@QEAA@XZ.c)
 *     ?Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180036510 (-Suspend@FileSystemInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 *     ?v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ @ 0x180036C40 (-v_CloseHandle@FileSystemInterruptSource@@MEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DSA_DestroyCallback @ 0x180065B40 (DSA_DestroyCallback.c)
 */

void __fastcall FileSystemInterruptSource::~FileSystemInterruptSource(FileSystemInterruptSource *this)
{
  void *v2; // rcx
  struct _DSA *v3; // rcx
  void *v4; // rcx
  unsigned __int64 i; // rdi

  *(_QWORD *)this = &FileSystemInterruptSource::`vftable';
  *((_QWORD *)this + 1) = &FileSystemInterruptSource::`vftable'{for `IChangeNotifySource2'};
  *((_QWORD *)this + 2) = &FileSystemInterruptSource::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPersistIDList>'};
  v2 = (void *)*((_QWORD *)this + 14);
  if ( v2 )
  {
    UnregisterDeviceNotification(v2);
    *((_QWORD *)this + 14) = 0LL;
  }
  v3 = (struct _DSA *)*((_QWORD *)this + 274);
  if ( v3 )
  {
    g_pfn_DSA_DestroyCallback(v3, (PFNDAENUMCALLBACK)_ClearFileNotifyInformationCopy, 0LL);
    *((_QWORD *)this + 274) = 0LL;
  }
  FileSystemInterruptSource::v_CloseHandle(this);
  FileSystemInterruptSource::v_CloseHandle(this);
  FileSystemInterruptSource::Suspend((__int64)this, 4);
  v4 = (void *)*((_QWORD *)this + 14);
  *((_DWORD *)this + 8) = 1;
  if ( v4 )
  {
    UnregisterDeviceNotification(v4);
    *((_QWORD *)this + 14) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 5));
  if ( *((_QWORD *)this + 282) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 283); ++i )
      ATL::CComPtr<FileSystemInterruptSource::CSuspendedChild>::~CComPtr<FileSystemInterruptSource::CSuspendedChild>((__int64 *)(*((_QWORD *)this + 282) + 8 * i));
    CoTaskMemFree(*((LPVOID *)this + 282));
    *((_QWORD *)this + 282) = 0LL;
  }
  *((_QWORD *)this + 283) = 0LL;
  *((_QWORD *)this + 285) = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((char *)this + 2240);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((char *)this + 104);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((char *)this + 48);
  *((_DWORD *)this + 7) = -1073741823;
}
