/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UISyncRootManager@@U?$InterfaceList@UISyncRootManagerPriv@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050720
 * Callers:
 *     ?GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEAW43@PEAPEAG@Z @ 0x180050090 (-GetItemSyncStatusInformation@@YAJPEAUIShellItem@@PEAUISyncTransferStatus@@W4ItemSyncStatus@@PEA.c)
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B6168 (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C2084 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISyncRootManager@@U?$InterfaceList@UISyncRootManagerPriv@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18011AB30 (-Release@-$RuntimeClass@U-$InterfaceList@UISyncRootManager@@U-$InterfaceList@UISync_ea_18011AB30.c)
 *     ??1?$ComPtr@VCSyncRootManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18019B788 (--1-$ComPtr@VCSyncRootManager@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801101C4 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??_GCSyncRootManagerCache@@QEAAPEAXI@Z @ 0x1803873AC (--_GCSyncRootManagerCache@@QEAAPEAXI@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        _QWORD *lpMem,
        volatile int *a2)
{
  unsigned int result; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  void *(__fastcall *v6)(CSyncRootManager *__hidden, unsigned int); // rax
  CSyncRootManagerCache *v7; // rcx
  HANDLE ProcessHeap; // rax
  __int64 (*v9)(void); // rax

  result = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)lpMem + 20), a2);
  v4 = result;
  if ( !result )
  {
    if ( lpMem )
    {
      v5 = *lpMem;
      v6 = *(void *(__fastcall **)(CSyncRootManager *__hidden, unsigned int))(*lpMem + 160LL);
      if ( v6 == CSyncRootManager::`vector deleting destructor' )
      {
        *lpMem = &CSyncRootManager::`vftable'{for `ISyncRootManager'};
        lpMem[1] = &CSyncRootManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>,1,0>'};
        v7 = (CSyncRootManagerCache *)lpMem[3];
        if ( v7 )
        {
          lpMem[3] = 0LL;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7, 0xFFFFFFFF) == 1 )
            CSyncRootManagerCache::`scalar deleting destructor'(v7, v5);
        }
        *((_DWORD *)lpMem + 5) = -1073741823;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, lpMem);
      }
      else
      {
        v6((CSyncRootManager *)lpMem, 1u);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      v9 = *(__int64 (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( v9 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
      {
        _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
        return v4;
      }
      v9();
    }
    return v4;
  }
  return result;
}
