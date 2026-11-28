/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003FD10
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180040400 (InlineIsEqualGUID.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCSyncRootManagerCache@@QEAAPEAXI@Z @ 0x1801107F0 (--_GCSyncRootManagerCache@@QEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCSyncRootManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180196688 (--1-$MakeAllocator@VCSyncRootManager@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        volatile signed __int32 **a4)
{
  __int64 v6; // rbx
  __int64 v7; // rcx
  LPUNKNOWN v8; // rcx
  struct Microsoft::WRL::Details::ModuleBase *v9; // rcx
  _QWORD *v10; // rdi
  _QWORD *v11; // rsi
  void (*v12)(void); // rax
  __int64 (__fastcall *v13)(__int64, GUID *, LPVOID *); // rax
  unsigned int v14; // edx
  int v15; // edi
  __int64 (__fastcall **v16)(__int64, GUID *, LPVOID *); // rax
  __int64 (*v17)(void); // rax
  volatile signed __int32 *v18; // rbx
  __int64 (__fastcall *v19)(LPVOID, __int64, volatile signed __int32 **); // rax
  const GUID *v20; // rcx
  void *v21; // r9
  const GUID *v22; // rcx
  int v23; // eax
  CSyncRootManager *(__fastcall *v24)(CSyncRootManager *, char); // rdx
  __int64 (__fastcall *v25)(LPVOID); // rax
  CSyncRootManager *(__fastcall *v27)(CSyncRootManager *, char); // rax
  CSyncRootManagerCache *v28; // rcx
  __int64 v29; // rcx
  HANDLE ProcessHeap; // rax
  CSyncRootManager *(__fastcall *v31)(CSyncRootManager *, char); // rax
  CSyncRootManagerCache *v32; // rcx
  __int64 v33; // rcx
  HANDLE v34; // rax
  __int64 v35; // r8
  _QWORD v36[2]; // [rsp+28h] [rbp-60h] BYREF
  LPVOID lpMem; // [rsp+38h] [rbp-50h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+40h] [rbp-48h] BYREF

  *a4 = 0LL;
  if ( !a2 )
  {
    lpMem = 0LL;
    v36[0] = operator new(0x50uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v6 = v36[0];
    if ( !v36[0] )
    {
      Microsoft::WRL::Details::MakeAllocator<CSyncRootManager>::~MakeAllocator<CSyncRootManager>(v36);
      v15 = -2147024882;
      goto LABEL_31;
    }
    ppunkMarshal = 0LL;
    *(_QWORD *)v36[0] = &Microsoft::WRL::FtmBase::`vftable';
    *(_QWORD *)(v6 + 32) = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v7 = *(_QWORD *)(v6 + 32);
      if ( v7 )
      {
        *(_QWORD *)(v6 + 32) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      ((void (__fastcall *)(LPUNKNOWN, GUID *, __int64))ppunkMarshal->lpVtbl->QueryInterface)(
        ppunkMarshal,
        &GUID_00000003_0000_0000_c000_000000000046,
        v6 + 32);
    }
    v8 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v8->lpVtbl->Release)(v8);
    }
    v9 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::`vftable';
    *(_QWORD *)(v6 + 40) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::`vftable'{for `ISyncRootManager'};
    v10 = (_QWORD *)(v6 + 40);
    *(_DWORD *)(v6 + 60) = 1;
    *(_QWORD *)(v6 + 48) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISyncRootManagerPriv>'};
    v11 = (_QWORD *)(v6 + 48);
    if ( v9 )
    {
      v12 = *(void (**)(void))(*(_QWORD *)v9 + 8LL);
      if ( (char *)v12 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
      {
        _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
        v6 = v36[0];
      }
      else
      {
        v12();
      }
    }
    v36[0] = 0LL;
    *v11 = &CSyncRootManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISyncRootManagerPriv>'};
    *(_QWORD *)v6 = &CSyncRootManager::`vftable';
    *v10 = &CSyncRootManager::`vftable'{for `ISyncRootManager'};
    *(_QWORD *)(v6 + 64) = 0LL;
    *(_QWORD *)(v6 + 72) = 0LL;
    v13 = **(__int64 (__fastcall ***)(__int64, GUID *, LPVOID *))v6;
    if ( (char *)v13 == (char *)&Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::QueryInterface )
    {
      lpMem = (LPVOID)v6;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      v15 = 0;
    }
    else
    {
      v15 = v13(v6, &GUID_00000000_0000_0000_c000_000000000046, &lpMem);
    }
    v16 = *(__int64 (__fastcall ***)(__int64, GUID *, LPVOID *))v6;
    v36[1] = 0LL;
    v17 = (__int64 (*)(void))v16[2];
    if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::Release )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 60), 0xFFFFFFFF) != 1 )
        goto LABEL_16;
      v27 = *(CSyncRootManager *(__fastcall **)(CSyncRootManager *, char))(*(_QWORD *)v6 + 72LL);
      if ( v27 == CSyncRootManager::`vector deleting destructor' )
      {
        *(_QWORD *)v6 = &CSyncRootManager::`vftable';
        *(_QWORD *)(v6 + 48) = &CSyncRootManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISyncRootManagerPriv>'};
        *(_QWORD *)(v6 + 40) = &CSyncRootManager::`vftable'{for `ISyncRootManager'};
        v28 = *(CSyncRootManagerCache **)(v6 + 72);
        if ( v28 )
        {
          *(_QWORD *)(v6 + 72) = 0LL;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v28, 0xFFFFFFFF) == 1 )
            CSyncRootManagerCache::`scalar deleting destructor'(v28, v14);
        }
        *(_DWORD *)(v6 + 60) = -1073741823;
        v29 = *(_QWORD *)(v6 + 32);
        if ( v29 )
        {
          *(_QWORD *)(v6 + 32) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, (LPVOID)v6);
      }
      else
      {
        v27((CSyncRootManager *)v6, 1);
      }
      if ( !Microsoft::WRL::Details::ModuleBase::module_ )
      {
LABEL_16:
        if ( v15 < 0 )
        {
LABEL_31:
          v21 = 0LL;
LABEL_32:
          v18 = (volatile signed __int32 *)lpMem;
LABEL_33:
          v24 = CSyncRootManager::`vector deleting destructor';
          if ( v18 )
          {
            lpMem = v21;
            v25 = *(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v18 + 16LL);
            if ( v25 != Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::Release )
              goto LABEL_74;
            if ( _InterlockedExchangeAdd(v18 + 15, 0xFFFFFFFF) != 1 )
              return (unsigned int)v15;
            v31 = *(CSyncRootManager *(__fastcall **)(CSyncRootManager *, char))(*(_QWORD *)v18 + 72LL);
            if ( v31 == CSyncRootManager::`vector deleting destructor' )
            {
              *(_QWORD *)v18 = &CSyncRootManager::`vftable';
              *((_QWORD *)v18 + 6) = &CSyncRootManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISyncRootManagerPriv>'};
              *((_QWORD *)v18 + 5) = &CSyncRootManager::`vftable'{for `ISyncRootManager'};
              v32 = (CSyncRootManagerCache *)*((_QWORD *)v18 + 9);
              if ( v32 )
              {
                *((_QWORD *)v18 + 9) = v21;
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v32, 0xFFFFFFFF) == 1 )
                {
                  CSyncRootManagerCache::`scalar deleting destructor'(
                    v32,
                    (unsigned int)CSyncRootManager::`vector deleting destructor');
                  v21 = 0LL;
                }
              }
              *((_DWORD *)v18 + 15) = -1073741823;
              v33 = *((_QWORD *)v18 + 4);
              if ( v33 )
              {
                *((_QWORD *)v18 + 4) = v21;
                (*(void (__fastcall **)(__int64, CSyncRootManager *(__fastcall *)(CSyncRootManager *, char)))(*(_QWORD *)v33 + 16LL))(
                  v33,
                  v24);
              }
              v34 = GetProcessHeap();
              HeapFree(v34, 0, (LPVOID)v18);
            }
            else
            {
              v31((CSyncRootManager *)v18, 1);
            }
            if ( !Microsoft::WRL::Details::ModuleBase::module_ )
              return (unsigned int)v15;
            v25 = *(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
            if ( (char *)v25 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
              _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
            else
LABEL_74:
              ((void (*)(void))v25)();
          }
          return (unsigned int)v15;
        }
        v18 = (volatile signed __int32 *)lpMem;
        v19 = **(__int64 (__fastcall ***)(LPVOID, __int64, volatile signed __int32 **))lpMem;
        if ( (char *)v19 != (char *)&Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::QueryInterface )
        {
          v15 = v19(lpMem, a3, a4);
          goto LABEL_31;
        }
        *a4 = 0LL;
        if ( !*(_DWORD *)a3
          && *(_DWORD *)(a3 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
          && *(_DWORD *)(a3 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
          && *(_DWORD *)(a3 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
        {
          *a4 = v18;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
          v21 = 0LL;
          v15 = 0;
          goto LABEL_32;
        }
        if ( InlineIsEqualGUID((const GUID *)a3, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
        {
          *a4 = v18;
        }
        else
        {
          v15 = -2147467262;
          if ( InlineIsEqualGUID(v20, &GUID_00000003_0000_0000_c000_000000000046) )
          {
            *a4 = v18;
            v23 = (int)v21;
          }
          else
          {
            v23 = -2147467262;
          }
          if ( v23 < 0 )
          {
            if ( *(_DWORD *)a3 == 947903363
              && *(_DWORD *)(a3 + 4) == *(_DWORD *)&GUID_387fdb83_dd33_4995_9d2d_1f647e846705.Data2
              && *(_DWORD *)(a3 + 8) == *(_DWORD *)GUID_387fdb83_dd33_4995_9d2d_1f647e846705.Data4
              && *(_DWORD *)(a3 + 12) == *(_DWORD *)&GUID_387fdb83_dd33_4995_9d2d_1f647e846705.Data4[4] )
            {
              *a4 = v18 + 10;
            }
            else
            {
              if ( !InlineIsEqualGUID(v22, &GUID_a2ceecd8_bae5_49ed_939b_cd07bf7b02ad) )
              {
LABEL_29:
                if ( v15 < 0 )
                  goto LABEL_33;
                goto LABEL_30;
              }
              *a4 = (volatile signed __int32 *)(v35 + 8);
            }
            v15 = (int)v21;
            goto LABEL_29;
          }
        }
        v15 = (int)v21;
LABEL_30:
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*a4 + 8LL))(*a4);
        goto LABEL_31;
      }
      v17 = *(__int64 (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( v17 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
      {
        _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
        goto LABEL_16;
      }
    }
    v17();
    goto LABEL_16;
  }
  RoOriginateError(2147746064LL, 0LL);
  return 2147746064LL;
}
