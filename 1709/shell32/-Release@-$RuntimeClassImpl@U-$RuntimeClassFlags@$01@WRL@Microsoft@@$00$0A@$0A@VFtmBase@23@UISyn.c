/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISyncRootManager@@UISyncRootManagerPriv@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800402F0
 * Callers:
 *     ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800851B8 (-CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISyncRootManager@@UISyncRootManagerPriv@@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x18011B410 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_18011B410.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISyncRootManager@@UISyncRootManagerPriv@@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x18011B420 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_18011B420.c)
 * Callees:
 *     ??_GCSyncRootManagerCache@@QEAAPEAXI@Z @ 0x1801107F0 (--_GCSyncRootManagerCache@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::Release(
        volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // ebx
  CSyncRootManager *(__fastcall *v4)(CSyncRootManager *, char); // rax
  CSyncRootManagerCache *v5; // rcx
  __int64 v6; // rcx
  HANDLE ProcessHeap; // rax

  v2 = _InterlockedDecrement(lpMem + 15);
  if ( v2 )
    return v2;
  if ( lpMem )
  {
    v4 = *(CSyncRootManager *(__fastcall **)(CSyncRootManager *, char))(*(_QWORD *)lpMem + 72LL);
    if ( v4 == CSyncRootManager::`vector deleting destructor' )
    {
      *(_QWORD *)lpMem = &CSyncRootManager::`vftable';
      *((_QWORD *)lpMem + 5) = &CSyncRootManager::`vftable'{for `ISyncRootManager'};
      *((_QWORD *)lpMem + 6) = &CSyncRootManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISyncRootManagerPriv>'};
      v5 = (CSyncRootManagerCache *)*((_QWORD *)lpMem + 9);
      if ( v5 )
      {
        *((_QWORD *)lpMem + 9) = 0LL;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5, 0xFFFFFFFF) == 1 )
          CSyncRootManagerCache::`scalar deleting destructor'(v5, 1u);
      }
      *((_DWORD *)lpMem + 15) = -1073741823;
      v6 = *((_QWORD *)lpMem + 4);
      if ( v6 )
      {
        *((_QWORD *)lpMem + 4) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, (LPVOID)lpMem);
    }
    else
    {
      v4((CSyncRootManager *)lpMem, 1);
    }
  }
  if ( !Microsoft::WRL::Details::ModuleBase::module_ )
    return v2;
  if ( *(__int64 (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL) != Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    return v2;
  }
  _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
  return 0LL;
}
