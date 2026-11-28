/*
 * XREFs of ??1CFSTransfer@@EEAA@XZ @ 0x18017BA30
 * Callers:
 *     ??_ECFSTransfer@@EEAAPEAXI@Z @ 0x18017C1C0 (--_ECFSTransfer@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x18017A7B8 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHFlushPrivateProfile @ 0x18045AC48 (SHFlushPrivateProfile.c)
 */

void __fastcall CFSTransfer::~CFSTransfer(CFSTransfer *this)
{
  const WCHAR *v2; // rcx
  DWORD FileAttributesW; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  void *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx

  *(_QWORD *)this = &CFSTransfer::`vftable'{for `ITransferDestination'};
  *((_QWORD *)this + 1) = &CFSTransfer::`vftable'{for `ITransferSource2'};
  *((_QWORD *)this + 2) = &CFSTransfer::`vftable'{for `ITransferAdviseSink'};
  *((_QWORD *)this + 3) = &CFSTransfer::`vftable'{for `ITransferHelper'};
  *((_QWORD *)this + 4) = &CFSTransfer::`vftable'{for `IEnterpriseTransferDestination'};
  *((_QWORD *)this + 5) = &CFSTransfer::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 6) = &CFSTransfer::`vftable'{for `IFileOperationContextConsumer'};
  *((_QWORD *)this + 7) = &CFSTransfer::`vftable'{for `ISetFileChangeSourceInfo'};
  v2 = (const WCHAR *)*((_QWORD *)this + 35);
  if ( v2 )
  {
    FileAttributesW = GetFileAttributesW(v2);
    if ( FileAttributesW != -1 )
      SetFileAttributesW(*((LPCWSTR *)this + 35), FileAttributesW | 1);
    CoTaskMemFree(*((LPVOID *)this + 35));
  }
  v4 = *((_QWORD *)this + 36);
  if ( v4 )
  {
    SHFlushPrivateProfile(v4);
    CoTaskMemFree(*((LPVOID *)this + 36));
  }
  CFSTransfer::_ClearTransferInfo(this);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 104);
  SafeRelease<IShellItemArray>((__int64 *)this + 105);
  v5 = *((_QWORD *)this + 106);
  *((_QWORD *)this + 106) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  CoTaskMemFree(*((LPVOID *)this + 25));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 24) + 16LL))(*((_QWORD *)this + 24));
  v6 = (void *)*((_QWORD *)this + 31);
  if ( v6 )
    CoTaskMemFree(v6);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 20);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)this + 19);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 14);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 13);
  v7 = *((_QWORD *)this + 10);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v8 = *((_QWORD *)this + 9);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
}
