/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180040CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCWebBrowserUtils@@UEAAPEAXI@Z @ 0x18000E6B0 (--_GCWebBrowserUtils@@UEAAPEAXI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>>(
        _DWORD *a1,
        __int64 a2,
        _DWORD *a3,
        volatile signed __int32 **a4)
{
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbx
  __int64 (__fastcall *v9)(); // rax
  signed __int32 v10; // eax
  void *v11; // rdx
  __int64 (__fastcall *v12)(CWebBrowserUtils *); // rax
  CWebBrowserUtils *(__fastcall *v13)(CWebBrowserUtils *, char); // r8
  CWebBrowserUtils *(__fastcall *v14)(CWebBrowserUtils *, char); // r9
  signed __int32 v15; // eax
  __int64 (__fastcall *v16)(); // rax
  unsigned int v17; // edi
  __int64 (__fastcall *v18)(); // rax
  signed __int32 v19; // eax
  __int64 (*v20)(); // rax
  __int64 (__fastcall *v21)(CWebBrowserUtils *); // rax
  signed __int32 v22; // esi
  int v24; // ebp
  void (__fastcall *v25)(volatile signed __int32 *, __int64, CWebBrowserUtils *(__fastcall *)(CWebBrowserUtils *, char), CWebBrowserUtils *(__fastcall *)(CWebBrowserUtils *, char)); // rax
  HANDLE ProcessHeap; // rax
  int v27; // esi
  void (__fastcall *v28)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rax
  HANDLE v29; // rax
  void (*v30)(void); // rax
  volatile signed __int32 *lpMem; // [rsp+20h] [rbp-48h]

  v7 = (volatile signed __int32 *)operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v8 = v7;
  if ( !v7 )
    return (unsigned int)-2147024882;
  *((_DWORD *)v7 + 3) = 1;
  *((_DWORD *)v7 + 5) = 4;
  *(_QWORD *)v7 = &Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vftable';
  v9 = (__int64 (__fastcall *)())*(&Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vftable' + 1);
  if ( v9 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
  {
    v10 = _InterlockedIncrement(v8 + 3);
    if ( (v8[5] & 6) == 0 && v10 == 2 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  else
  {
    ((void (__fastcall *)(volatile signed __int32 *))v9)(v8);
  }
  lpMem = v8;
  v11 = Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vector deleting destructor';
  v12 = *(__int64 (__fastcall **)(CWebBrowserUtils *))(*(_QWORD *)v8 + 16LL);
  v13 = CWebBrowserUtils::`scalar deleting destructor';
  v14 = CWebBrowserUtils::`scalar deleting destructor';
  if ( v12 != Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
    goto LABEL_47;
  v15 = _InterlockedDecrement(v8 + 3);
  if ( v15 )
  {
    if ( (v8[5] & 6) == 0 && v15 == 1 )
    {
      v12 = *(__int64 (__fastcall **)(CWebBrowserUtils *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
LABEL_47:
      ((void (*)(void))v12)();
    }
  }
  else
  {
    v24 = v8[5] & 5;
    v25 = *(void (__fastcall **)(volatile signed __int32 *, __int64, CWebBrowserUtils *(__fastcall *)(CWebBrowserUtils *, char), CWebBrowserUtils *(__fastcall *)(CWebBrowserUtils *, char)))(*(_QWORD *)v8 + 40LL);
    if ( (char *)v25 == (char *)Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vector deleting destructor' )
    {
      *((_DWORD *)v8 + 3) = -1073741823;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, (LPVOID)v8);
    }
    else if ( (char *)v25 == (char *)CWebBrowserUtils::`scalar deleting destructor' )
    {
      CWebBrowserUtils::`scalar deleting destructor'((CWebBrowserUtils *)v8, 1);
    }
    else
    {
      v25(v8, 1LL, CWebBrowserUtils::`scalar deleting destructor', CWebBrowserUtils::`scalar deleting destructor');
    }
    if ( v24 == 5 )
    {
      v12 = *(__int64 (__fastcall **)(CWebBrowserUtils *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( (char *)v12 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
      {
        _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
        goto LABEL_7;
      }
      goto LABEL_47;
    }
  }
LABEL_7:
  *((_DWORD *)v8 + 5) = *a1;
  v16 = **(__int64 (__fastcall ***)())v8;
  if ( v16 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface )
  {
    *a4 = 0LL;
    if ( !*a3
      && a3[1] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
      && a3[2] == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
      && a3[3] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
    {
      *a4 = v8;
      (*(void (__fastcall **)(volatile signed __int32 *, void *, CWebBrowserUtils *(__fastcall *)(CWebBrowserUtils *, char), CWebBrowserUtils *(__fastcall *)(CWebBrowserUtils *, char)))(*(_QWORD *)v8 + 8LL))(
        v8,
        v11,
        v13,
        v14);
      v17 = 0;
    }
    else if ( *a3 == 1
           && a3[1] == *(_DWORD *)&GUID_00000001_0000_0000_c000_000000000046.Data2
           && a3[2] == *(_DWORD *)GUID_00000001_0000_0000_c000_000000000046.Data4
           && a3[3] == *(_DWORD *)&GUID_00000001_0000_0000_c000_000000000046.Data4[4] )
    {
      *a4 = v8;
      v17 = 0;
      v18 = *(__int64 (__fastcall **)())(*(_QWORD *)v8 + 8LL);
      if ( v18 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
      {
        v19 = _InterlockedIncrement(v8 + 3);
        if ( (v8[5] & 6) == 0 && v19 == 2 )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, void *, CWebBrowserUtils *(__fastcall *)(CWebBrowserUtils *, char), CWebBrowserUtils *(__fastcall *)(CWebBrowserUtils *, char)))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))(
            Microsoft::WRL::Details::ModuleBase::module_,
            v11,
            v13,
            v14);
      }
      else
      {
        ((void (__fastcall *)(volatile signed __int32 *, void *, CWebBrowserUtils *(__fastcall *)(CWebBrowserUtils *, char), CWebBrowserUtils *(__fastcall *)(CWebBrowserUtils *, char)))v18)(
          v8,
          v11,
          v13,
          v14);
      }
    }
    else
    {
      v17 = -2147467262;
    }
  }
  else
  {
    v17 = ((__int64 (__fastcall *)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **, CWebBrowserUtils *(__fastcall *)(CWebBrowserUtils *, char)))v16)(
            v8,
            a3,
            a4,
            v14);
  }
  if ( (*a1 & 1) != 0 )
  {
    if ( (v17 & 0x80000000) != 0 )
    {
      *((_DWORD *)v8 + 5) &= 0xFFFFFFFA;
    }
    else if ( (*a1 & 4) != 0 )
    {
      v11 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount;
      v20 = *(__int64 (**)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
      if ( v20 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
        _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
      else
        ((void (__fastcall *)(struct Microsoft::WRL::Details::ModuleBase *, __int64 (*)(), CWebBrowserUtils *(__fastcall *)(CWebBrowserUtils *, char), CWebBrowserUtils *(__fastcall *)(CWebBrowserUtils *, char)))v20)(
          Microsoft::WRL::Details::ModuleBase::module_,
          Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount,
          v13,
          v14);
    }
    else
    {
      lpMem = 0LL;
    }
  }
  if ( lpMem )
  {
    v21 = *(__int64 (__fastcall **)(CWebBrowserUtils *))(*(_QWORD *)lpMem + 16LL);
    if ( v21 != Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
    {
      ((void (__fastcall *)(volatile signed __int32 *, void *, CWebBrowserUtils *(__fastcall *)(CWebBrowserUtils *, char), CWebBrowserUtils *(__fastcall *)(CWebBrowserUtils *, char), _QWORD, _QWORD))v21)(
        lpMem,
        v11,
        v13,
        v14,
        0LL,
        0LL);
      return v17;
    }
    v22 = _InterlockedDecrement(lpMem + 3);
    if ( v22 )
    {
      if ( (lpMem[5] & 6) == 0 && v22 == 1 )
      {
        v30 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
        goto LABEL_61;
      }
    }
    else
    {
      v27 = lpMem[5] & 5;
      v28 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)lpMem + 40LL);
      if ( (char *)v28 == (char *)Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vector deleting destructor' )
      {
        *((_DWORD *)lpMem + 3) = -1073741823;
        v29 = GetProcessHeap();
        HeapFree(v29, 0, (LPVOID)lpMem);
      }
      else if ( (char *)v28 == (char *)CWebBrowserUtils::`scalar deleting destructor' )
      {
        CWebBrowserUtils::`scalar deleting destructor'((CWebBrowserUtils *)lpMem, 1);
      }
      else
      {
        v28(lpMem, 1LL, v13, v14, 0LL, 0LL);
      }
      if ( v27 == 5 )
      {
        v30 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
        if ( (char *)v30 != (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        {
LABEL_61:
          v30();
          return v17;
        }
        _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
      }
    }
  }
  return v17;
}
