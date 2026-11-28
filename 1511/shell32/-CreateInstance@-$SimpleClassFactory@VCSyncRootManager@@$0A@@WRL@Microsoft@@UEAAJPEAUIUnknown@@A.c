/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800B2820
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     InlineIsEqualGUID @ 0x1800E00B0 (InlineIsEqualGUID.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCSyncRootManagerCache@@QEAAPEAXI@Z @ 0x180174D6C (--_GCSyncRootManagerCache@@QEAAPEAXI@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802218CC (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct Microsoft::WRL::Details::ModuleBase **a4)
{
  _QWORD *v6; // rax
  struct Microsoft::WRL::Details::ModuleBase *v7; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v8; // rdi
  _QWORD *v9; // rsi
  void (__fastcall *v10)(struct Microsoft::WRL::Details::ModuleBase *); // rbp
  __int64 (__fastcall *v11)(struct Microsoft::WRL::Details::ModuleBase *, GUID *, LPVOID *); // rdi
  unsigned int v12; // edx
  unsigned int v13; // esi
  __int64 (__fastcall *v14)(struct Microsoft::WRL::Details::ModuleBase *); // rdi
  struct Microsoft::WRL::Details::ModuleBase *v15; // rbx
  __int64 (__fastcall *v16)(LPVOID, __int64, struct Microsoft::WRL::Details::ModuleBase **); // rdi
  void *v17; // r8
  CSyncRootManager *(__fastcall *v18)(CSyncRootManager *, char); // rdx
  void (__fastcall *v19)(struct Microsoft::WRL::Details::ModuleBase *, CSyncRootManager *(__fastcall *)(CSyncRootManager *, char)); // rdi
  CSyncRootManager *(__fastcall *v21)(CSyncRootManager *, char); // rdi
  CSyncRootManagerCache *v22; // rcx
  HANDLE ProcessHeap; // rax
  CSyncRootManager *(__fastcall *v24)(CSyncRootManager *, char); // rdi
  CSyncRootManagerCache *v25; // rcx
  HANDLE v26; // rax
  struct Microsoft::WRL::Details::ModuleBase *v27; // [rsp+28h] [rbp-50h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  if ( !a2 )
  {
    lpMem = 0LL;
    v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v27 = (struct Microsoft::WRL::Details::ModuleBase *)v6;
    v7 = (struct Microsoft::WRL::Details::ModuleBase *)v6;
    if ( !v6 )
    {
      Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>(&v27);
      v13 = -2147024882;
      goto LABEL_18;
    }
    v8 = Microsoft::WRL::Details::ModuleBase::module_;
    v9 = v6 + 1;
    *((_DWORD *)v6 + 5) = 1;
    *v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISyncRootManager,ISyncRootManagerPriv,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ISyncRootManager'};
    v6[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISyncRootManager,ISyncRootManagerPriv,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>,1,0>'};
    if ( v8 )
    {
      v10 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v8 + 8LL);
      if ( (char *)v10 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      {
        _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
        v7 = v27;
      }
      else
      {
        v10(v8);
      }
    }
    v27 = 0LL;
    *v9 = &CSyncRootManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>,1,0>'};
    *(_QWORD *)v7 = &CSyncRootManager::`vftable'{for `ISyncRootManager'};
    *((_QWORD *)v7 + 3) = 0LL;
    v11 = **(__int64 (__fastcall ***)(struct Microsoft::WRL::Details::ModuleBase *, GUID *, LPVOID *))v7;
    if ( (char *)v11 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    {
      lpMem = v7;
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v7 + 8LL))(v7);
      v13 = 0;
    }
    else
    {
      v13 = v11(v7, &GUID_00000000_0000_0000_c000_000000000046, &lpMem);
    }
    v14 = *(__int64 (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v7 + 16LL);
    if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 5, 0xFFFFFFFF) != 1 )
        goto LABEL_10;
      v21 = *(CSyncRootManager *(__fastcall **)(CSyncRootManager *, char))(*(_QWORD *)v7 + 128LL);
      if ( v21 == CSyncRootManager::`vector deleting destructor' )
      {
        *(_QWORD *)v7 = &CSyncRootManager::`vftable'{for `ISyncRootManager'};
        *((_QWORD *)v7 + 1) = &CSyncRootManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>,1,0>'};
        v22 = (CSyncRootManagerCache *)*((_QWORD *)v7 + 3);
        if ( v22 )
        {
          *((_QWORD *)v7 + 3) = 0LL;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v22, 0xFFFFFFFF) == 1 )
            CSyncRootManagerCache::`scalar deleting destructor'(v22, v12);
        }
        *((_DWORD *)v7 + 5) = -1073741823;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v7);
      }
      else
      {
        v21(v7, 1);
      }
      v7 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( !Microsoft::WRL::Details::ModuleBase::module_ )
      {
LABEL_10:
        if ( (v13 & 0x80000000) == 0 )
        {
          v15 = (struct Microsoft::WRL::Details::ModuleBase *)lpMem;
          v16 = **(__int64 (__fastcall ***)(LPVOID, __int64, struct Microsoft::WRL::Details::ModuleBase **))lpMem;
          if ( (char *)v16 == (char *)&Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
          {
            LODWORD(v17) = 0;
            *a4 = 0LL;
            if ( !*(_DWORD *)a3
              && *(_DWORD *)(a3 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
              && *(_DWORD *)(a3 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
              && *(_DWORD *)(a3 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
            {
              *a4 = v15;
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v15 + 8LL))(v15);
              v17 = 0LL;
              v13 = 0;
              goto LABEL_19;
            }
            if ( *(_DWORD *)a3 != 308522515
              || *(_DWORD *)(a3 + 4) != *(_DWORD *)&GUID_1263ae13_1a76_444f_9203_3bc9ba482e3f.Data2
              || *(_DWORD *)(a3 + 8) != *(_DWORD *)GUID_1263ae13_1a76_444f_9203_3bc9ba482e3f.Data4
              || *(_DWORD *)(a3 + 12) != *(_DWORD *)&GUID_1263ae13_1a76_444f_9203_3bc9ba482e3f.Data4[4] )
            {
              if ( !InlineIsEqualGUID((const GUID *)a3, &GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad) )
              {
                v13 = -2147467262;
LABEL_20:
                v18 = CSyncRootManager::`vector deleting destructor';
                if ( v15 )
                {
                  lpMem = v17;
                  v19 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, CSyncRootManager *(__fastcall *)(CSyncRootManager *, char)))(*(_QWORD *)v15 + 16LL);
                  if ( (char *)v19 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISyncRootManager,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                    goto LABEL_55;
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v15 + 5, 0xFFFFFFFF) != 1 )
                    return v13;
                  v24 = *(CSyncRootManager *(__fastcall **)(CSyncRootManager *, char))(*(_QWORD *)v15 + 128LL);
                  if ( v24 == CSyncRootManager::`vector deleting destructor' )
                  {
                    *(_QWORD *)v15 = &CSyncRootManager::`vftable'{for `ISyncRootManager'};
                    *((_QWORD *)v15 + 1) = &CSyncRootManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISyncRootManagerPriv,Microsoft::WRL::Details::Nil>,1,0>'};
                    v25 = (CSyncRootManagerCache *)*((_QWORD *)v15 + 3);
                    if ( v25 )
                    {
                      *((_QWORD *)v15 + 3) = v17;
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v25, 0xFFFFFFFF) == 1 )
                        CSyncRootManagerCache::`scalar deleting destructor'(
                          v25,
                          (unsigned int)CSyncRootManager::`vector deleting destructor');
                    }
                    *((_DWORD *)v15 + 5) = -1073741823;
                    v26 = GetProcessHeap();
                    HeapFree(v26, 0, v15);
                  }
                  else
                  {
                    v24(v15, 1);
                  }
                  v15 = Microsoft::WRL::Details::ModuleBase::module_;
                  if ( !Microsoft::WRL::Details::ModuleBase::module_ )
                    return v13;
                  v19 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, CSyncRootManager *(__fastcall *)(CSyncRootManager *, char)))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
                  if ( (char *)v19 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
                    _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
                  else
LABEL_55:
                    v19(v15, v18);
                }
                return v13;
              }
              v15 = (struct Microsoft::WRL::Details::ModuleBase *)((char *)v15 + 8);
            }
            *a4 = v15;
            v13 = (unsigned int)v17;
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v15 + 8LL))(v15);
          }
          else
          {
            v13 = v16(lpMem, a3, a4);
          }
        }
LABEL_18:
        v17 = 0LL;
LABEL_19:
        v15 = (struct Microsoft::WRL::Details::ModuleBase *)lpMem;
        goto LABEL_20;
      }
      v14 = *(__int64 (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL);
      if ( (char *)v14 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
      {
        _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
        goto LABEL_10;
      }
    }
    v14(v7);
    goto LABEL_10;
  }
  RoOriginateError(2147746064LL, 0LL);
  return 2147746064LL;
}
