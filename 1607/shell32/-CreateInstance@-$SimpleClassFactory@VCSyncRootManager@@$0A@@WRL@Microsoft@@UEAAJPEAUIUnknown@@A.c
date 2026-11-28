/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F2EF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VCSyncRootManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18025D348 (--1-$ComPtr@VCSyncRootManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18026EB4C (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??_GCSyncRootManagerCache@@QEAAPEAXI@Z @ 0x1804188DC (--_GCSyncRootManagerCache@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  char *v7; // rax
  char *v8; // rbx
  int v9; // edi
  struct Microsoft::WRL::Details::ModuleBase *v10; // rcx
  __int64 (*v11)(); // rax
  __int64 (__fastcall *v12)(char *, GUID *, char **); // rax
  volatile int *v13; // rdx
  __int64 (__fastcall **v14)(char *, GUID *, char **); // rax
  __int64 (*v15)(); // rax
  unsigned int v16; // edx
  CSyncRootManager *(__fastcall *v17)(CSyncRootManager *, char); // rax
  CSyncRootManagerCache *v18; // rcx
  HANDLE ProcessHeap; // rax
  struct Microsoft::WRL::Details::ModuleBase *v20; // rcx
  char *v21; // rcx
  __int64 v22; // [rsp+20h] [rbp-58h] BYREF
  char *v23; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    RoOriginateError(2147746064LL, 0LL);
    return 2147746064LL;
  }
  v23 = 0LL;
  v22 = 0LL;
  v7 = (char *)operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v8 = v7;
  if ( v7 )
  {
    v10 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v7 + 5) = 1;
    *(_QWORD *)v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISyncRootManager,ISyncRootManagerPriv,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ISyncRootManager'};
    *((_QWORD *)v7 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISyncRootManager,ISyncRootManagerPriv,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>,1,0>'};
    if ( v10 )
    {
      v11 = *(__int64 (**)())(*(_QWORD *)v10 + 8LL);
      if ( v11 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
        _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
      else
        ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *))v11)(v10);
    }
    *(_QWORD *)v8 = &CSyncRootManager::`vftable'{for `ISyncRootManager'};
    *((_QWORD *)v8 + 1) = &CSyncRootManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>,1,0>'};
    *((_QWORD *)v8 + 3) = 0LL;
    v12 = **(__int64 (__fastcall ***)(char *, GUID *, char **))v8;
    if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v23 = v8;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 8LL))(v8);
      v9 = 0;
    }
    else
    {
      v9 = v12(v8, &GUID_00000000_0000_0000_c000_000000000046, &v23);
    }
    v14 = *(__int64 (__fastcall ***)(char *, GUID *, char **))v8;
    v22 = 0LL;
    v15 = (__int64 (*)())v14[2];
    if ( (char *)v15 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v8 + 20), v13) )
        goto LABEL_25;
      v17 = *(CSyncRootManager *(__fastcall **)(CSyncRootManager *, char))(*(_QWORD *)v8 + 144LL);
      if ( v17 == CSyncRootManager::`vector deleting destructor' )
      {
        *(_QWORD *)v8 = &CSyncRootManager::`vftable'{for `ISyncRootManager'};
        *((_QWORD *)v8 + 1) = &CSyncRootManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>,1,0>'};
        v18 = (CSyncRootManagerCache *)*((_QWORD *)v8 + 3);
        if ( v18 )
        {
          *((_QWORD *)v8 + 3) = 0LL;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v18, 0xFFFFFFFF) == 1 )
            CSyncRootManagerCache::`scalar deleting destructor'(v18, v16);
        }
        *((_DWORD *)v8 + 5) = -1073741823;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v8);
      }
      else
      {
        v17((CSyncRootManager *)v8, 1);
      }
      v20 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( !Microsoft::WRL::Details::ModuleBase::module_ )
        goto LABEL_25;
      v15 = *(__int64 (**)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( v15 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
      {
        _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
        goto LABEL_25;
      }
    }
    else
    {
      v20 = (struct Microsoft::WRL::Details::ModuleBase *)v8;
    }
    ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *))v15)(v20);
LABEL_25:
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v23)(v23, a3, a4);
    goto LABEL_27;
  }
  Microsoft::WRL::ComPtr<CSyncRootManager>::~ComPtr<CSyncRootManager>(&v22);
  v9 = -2147024882;
LABEL_27:
  v21 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return (unsigned int)v9;
}
