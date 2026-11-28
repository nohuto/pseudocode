/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800503E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801101C4 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VCSyncRootManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18019B788 (--1-$ComPtr@VCSyncRootManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@VCSyncRootManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18019B7C4 (--1-$MakeAllocator@VCSyncRootManager@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_GCSyncRootManagerCache@@QEAAPEAXI@Z @ 0x1803873AC (--_GCSyncRootManagerCache@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD *v7; // rax
  char *v8; // rbx
  int v9; // edi
  struct Microsoft::WRL::Details::ModuleBase *v10; // rcx
  _QWORD *v11; // rdi
  void (*v12)(void); // rax
  __int64 (__fastcall *v13)(char *, GUID *, char **); // rax
  volatile int *v14; // rdx
  __int64 (__fastcall **v15)(char *, GUID *, char **); // rax
  __int64 (*v16)(void); // rax
  unsigned int v17; // edx
  void *(__fastcall *v18)(CSyncRootManager *__hidden, unsigned int); // rax
  CSyncRootManagerCache *v19; // rcx
  HANDLE ProcessHeap; // rax
  struct Microsoft::WRL::Details::ModuleBase *v21; // rcx
  char *v22; // rcx
  char *v23; // [rsp+20h] [rbp-68h] BYREF
  __int64 v24; // [rsp+28h] [rbp-60h] BYREF
  char *v25; // [rsp+38h] [rbp-50h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    RoOriginateError(2147746064LL, 0LL);
    return 2147746064LL;
  }
  v25 = 0LL;
  v24 = 0LL;
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v23 = (char *)v7;
  v8 = (char *)v7;
  if ( v7 )
  {
    v10 = Microsoft::WRL::Details::ModuleBase::module_;
    v11 = v7 + 1;
    *((_DWORD *)v7 + 5) = 1;
    *v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISyncRootManager,ISyncRootManagerPriv,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ISyncRootManager'};
    v7[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISyncRootManager,ISyncRootManagerPriv,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>,1,0>'};
    if ( v10 )
    {
      v12 = *(void (**)(void))(*(_QWORD *)v10 + 8LL);
      if ( (char *)v12 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      {
        _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
        v8 = v23;
      }
      else
      {
        v12();
      }
    }
    v23 = 0LL;
    *(_QWORD *)v8 = &CSyncRootManager::`vftable'{for `ISyncRootManager'};
    *v11 = &CSyncRootManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>,1,0>'};
    *((_QWORD *)v8 + 3) = 0LL;
    v13 = **(__int64 (__fastcall ***)(char *, GUID *, char **))v8;
    if ( (char *)v13 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      v25 = v8;
      (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 8LL))(v8);
      v9 = 0;
    }
    else
    {
      v9 = v13(v8, &GUID_00000000_0000_0000_c000_000000000046, &v25);
    }
    v15 = *(__int64 (__fastcall ***)(char *, GUID *, char **))v8;
    v24 = 0LL;
    v16 = (__int64 (*)(void))v15[2];
    if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v8 + 20), v14) )
        goto LABEL_25;
      v18 = *(void *(__fastcall **)(CSyncRootManager *__hidden, unsigned int))(*(_QWORD *)v8 + 160LL);
      if ( v18 == CSyncRootManager::`vector deleting destructor' )
      {
        *(_QWORD *)v8 = &CSyncRootManager::`vftable'{for `ISyncRootManager'};
        *((_QWORD *)v8 + 1) = &CSyncRootManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>,1,0>'};
        v19 = (CSyncRootManagerCache *)*((_QWORD *)v8 + 3);
        if ( v19 )
        {
          *((_QWORD *)v8 + 3) = 0LL;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v19, 0xFFFFFFFF) == 1 )
            CSyncRootManagerCache::`scalar deleting destructor'(v19, v17);
        }
        *((_DWORD *)v8 + 5) = -1073741823;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v8);
      }
      else
      {
        v18((CSyncRootManager *)v8, 1u);
      }
      v21 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( !Microsoft::WRL::Details::ModuleBase::module_ )
        goto LABEL_25;
      v14 = (volatile int *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount;
      v16 = *(__int64 (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( v16 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
      {
        _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
        goto LABEL_25;
      }
    }
    else
    {
      v21 = (struct Microsoft::WRL::Details::ModuleBase *)v8;
    }
    ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *, volatile int *))v16)(v21, v14);
LABEL_25:
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v25)(v25, a3, a4);
    goto LABEL_27;
  }
  Microsoft::WRL::Details::MakeAllocator<CSyncRootManager>::~MakeAllocator<CSyncRootManager>(&v23);
  Microsoft::WRL::ComPtr<CSyncRootManager>::~ComPtr<CSyncRootManager>(&v24);
  v9 = -2147024882;
LABEL_27:
  v22 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return (unsigned int)v9;
}
