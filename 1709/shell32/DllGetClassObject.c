/*
 * XREFs of DllGetClassObject @ 0x180040460
 * Callers:
 *     ?_SetThreadID@@YAKPEAX@Z @ 0x180088700 (-_SetThreadID@@YAKPEAX@Z.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180097A60 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18027B150 (-TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ??_GCWebBrowserUtils@@UEAAPEAXI@Z @ 0x18000E6B0 (--_GCWebBrowserUtils@@UEAAPEAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18007D430 (--$CreateClassFactory@V-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Micros.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180080210 (--$CreateClassFactory@V-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@W.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800DF5F8 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180103F18 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180103F78 (_Init_thread_header.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x180104160 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  LPVOID *v3; // r15
  HRESULT v6; // edi
  HRESULT v7; // r9d
  __int64 v8; // rcx
  __int64 (__fastcall **v9)(struct IClassFactory *, const struct _GUID *, void **); // rdx
  __int64 v10; // rax
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v11)(Microsoft::WRL::Details::ModuleBase *__hidden); // rdx
  char *v12; // rbx
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v13)(Microsoft::WRL::Details::ModuleBase *__hidden); // rax
  __int64 (__fastcall ***v14)(); // rbx
  __int64 (__fastcall ***v15)(); // rdx
  __int64 (__fastcall *v16)(); // rcx
  __int64 (__fastcall **v17)(); // rdx
  __int64 (__fastcall *v18)(); // rax
  volatile signed __int32 *v19; // rax
  volatile signed __int32 *v20; // rbx
  __int64 (__fastcall *v21)(); // rax
  signed __int32 v22; // eax
  __int64 v23; // rax
  __int64 (*v24)(); // rax
  signed __int32 v25; // eax
  int v26; // edi
  void (__fastcall *v27)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  HANDLE ProcessHeap; // rax
  __int64 (__fastcall *v29)(); // rax
  int v30; // eax
  volatile signed __int32 *v31; // rcx
  __int64 (__fastcall *v32)(); // rax
  signed __int32 v33; // eax
  void (*v34)(void); // rax
  volatile signed __int32 *v35; // rbx
  __int64 v36; // rax
  __int64 (__fastcall *v37)(CWebBrowserUtils *); // rax
  signed __int32 v38; // eax
  int v39; // ebp
  void (__fastcall *v40)(volatile signed __int32 *, __int64); // rax
  HANDLE v41; // rax
  void (*v42)(void); // rax
  HRESULT v43; // eax
  char *v44; // rax
  volatile signed __int32 *v45; // rbx
  HKEY *v46; // r12
  IID v47; // xmm0
  HRESULT v48; // ebp
  LSTATUS v49; // eax
  unsigned int (__fastcall *v50)(CInstClassFactory *__hidden); // rax
  HKEY v51; // rcx
  __int64 v52; // rcx
  HANDLE v53; // rax
  LPVOID lpMem[2]; // [rsp+30h] [rbp-2B8h] BYREF
  _DWORD v56[4]; // [rsp+40h] [rbp-2A8h] BYREF
  _BYTE v57[80]; // [rsp+50h] [rbp-298h] BYREF
  WCHAR SubKey[256]; // [rsp+A0h] [rbp-248h] BYREF

  v3 = ppv;
  *ppv = 0LL;
  v6 = -2147221231;
  if ( *(_OWORD *)riid != *(_OWORD *)&IID_IClassFactory
    && (*(_QWORD *)&riid->Data1 != *(_QWORD *)&IID_IUnknown.Data1
     || *(_QWORD *)riid->Data4 != *(_QWORD *)IID_IUnknown.Data4)
    && (*(_QWORD *)&riid->Data1 != *(_QWORD *)&GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data1
     || *(_QWORD *)riid->Data4 != *(_QWORD *)GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data4
     || *(_QWORD *)&rclsid->Data1 != 0x404C8ECD6D48E7F7LL
     || *(_QWORD *)rclsid->Data4 != 0xEE368E9EC481308EuLL) )
  {
    return -2147221231;
  }
  *ppv = 0LL;
  v7 = -2147221231;
  if ( *(_OWORD *)riid == *(_OWORD *)&IID_IClassFactory
    || *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IUnknown.Data1
    && *(_QWORD *)riid->Data4 == *(_QWORD *)IID_IUnknown.Data4 )
  {
    ppv = 0LL;
    do
    {
      v8 = 4LL * (unsigned int)ppv;
      v9 = (&off_1804EDB90)[v8 + 2];
      if ( !v9 )
        break;
      if ( *(__int64 (__fastcall **)(struct IClassFactory *, const struct _GUID *, void **))&rclsid->Data1 == *v9
        && *(__int64 (__fastcall **)(struct IClassFactory *, const struct _GUID *, void **))rclsid->Data4 == v9[1] )
      {
        v7 = 0;
        *v3 = &(&off_1804EDB90)[v8];
      }
      ppv = (LPVOID *)(unsigned int)((_DWORD)ppv + 1);
    }
    while ( v7 < 0 );
  }
  if ( v7 >= 0 )
    return v7;
  if ( __TSS0__1__Create___Module__00V__DefaultModule__04_Details_WRL_Microsoft___WRL_Microsoft__SAAEAV__DefaultModule__04_Details_34_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&__TSS0__1__Create___Module__00V__DefaultModule__04_Details_WRL_Microsoft___WRL_Microsoft__SAAEAV__DefaultModule__04_Details_34_XZ_4HA);
    if ( __TSS0__1__Create___Module__00V__DefaultModule__04_Details_WRL_Microsoft___WRL_Microsoft__SAAEAV__DefaultModule__04_Details_34_XZ_4HA == -1 )
    {
      Microsoft::WRL::Details::ModuleBase::module_ = (struct Microsoft::WRL::Details::ModuleBase *)&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton;
      `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton = &Microsoft::WRL::Details::DefaultModule<5>::`vftable';
      atexit(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`dynamic atexit destructor for 'moduleSingleton'');
      Init_thread_footer(&__TSS0__1__Create___Module__00V__DefaultModule__04_Details_WRL_Microsoft___WRL_Microsoft__SAAEAV__DefaultModule__04_Details_34_XZ_4HA);
    }
  }
  *v3 = 0LL;
  v10 = `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton;
  v11 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton + 32LL);
  if ( v11 == Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer )
  {
    v12 = (char *)&_pobjectentryfirst;
  }
  else
  {
    v12 = (char *)(*(__int64 (__fastcall **)(void *, const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *)(Microsoft::WRL::Details::ModuleBase *__hidden), LPVOID *))(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton + 32LL))(
                    &`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton,
                    v11,
                    ppv);
    v10 = `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton;
  }
  v13 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(v10 + 40);
  v14 = (__int64 (__fastcall ***)())(v12 + 8);
  if ( v13 == Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer )
    v15 = (__int64 (__fastcall ***)())&_pobjectentrymid;
  else
    v15 = (__int64 (__fastcall ***)())((__int64 (__fastcall *)(void *, const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *)(Microsoft::WRL::Details::ModuleBase *__hidden), LPVOID *))v13)(
                                        &`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton,
                                        v11,
                                        ppv);
  if ( v14 < v15 )
  {
    while ( 1 )
    {
      if ( *v14 )
      {
        v16 = (*v14)[1];
        if ( *(_QWORD *)v16 == *(_QWORD *)&rclsid->Data1 && *((_QWORD *)v16 + 1) == *(_QWORD *)rclsid->Data4 )
          break;
      }
      if ( ++v14 >= v15 )
        goto LABEL_104;
    }
    v17 = *v14;
    v56[0] = 5;
    v18 = *v17;
    if ( *v17 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>> )
    {
      lpMem[0] = 0LL;
      v19 = (volatile signed __int32 *)operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      v20 = v19;
      if ( v19 )
      {
        *((_DWORD *)v19 + 3) = 1;
        *((_DWORD *)v19 + 5) = 4;
        *(_QWORD *)v19 = &Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vftable';
        v21 = (__int64 (__fastcall *)())*(&Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vftable' + 1);
        if ( v21 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
        {
          v22 = _InterlockedIncrement(v20 + 3);
          if ( (v20[5] & 6) != 0 || v22 != 2 )
          {
LABEL_38:
            v23 = *(_QWORD *)v20;
            lpMem[0] = (LPVOID)v20;
            lpMem[1] = 0LL;
            v24 = *(__int64 (**)())(v23 + 16);
            if ( (char *)v24 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
            {
              v25 = _InterlockedDecrement(v20 + 3);
              if ( !v25 )
              {
                v26 = v20[5] & 5;
                v27 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v20 + 40LL);
                if ( (char *)v27 == (char *)Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vector deleting destructor' )
                {
                  *((_DWORD *)v20 + 3) = -1073741823;
                  ProcessHeap = GetProcessHeap();
                  HeapFree(ProcessHeap, 0, (LPVOID)v20);
                }
                else if ( (char *)v27 == (char *)CWebBrowserUtils::`scalar deleting destructor' )
                {
                  CWebBrowserUtils::`scalar deleting destructor'((CWebBrowserUtils *)v20, 1);
                }
                else
                {
                  v27(
                    v20,
                    1LL,
                    CWebBrowserUtils::`scalar deleting destructor',
                    Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vector deleting destructor');
                }
                if ( v26 == 5 )
                {
                  v24 = *(__int64 (**)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
                  if ( v24 == Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
                    goto LABEL_52;
                  }
                  goto LABEL_51;
                }
LABEL_52:
                *((_DWORD *)v20 + 5) = v56[0];
                v29 = **(__int64 (__fastcall ***)())v20;
                if ( v29 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface )
                {
                  *v3 = 0LL;
                  if ( !riid->Data1
                    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
                    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
                    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
                  {
                    *v3 = (LPVOID)v20;
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 8LL))(v20);
                    v6 = 0;
                  }
                  else
                  {
                    if ( riid->Data1 == 1
                      && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_00000001_0000_0000_c000_000000000046.Data2
                      && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_00000001_0000_0000_c000_000000000046.Data4
                      && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_00000001_0000_0000_c000_000000000046.Data4[4] )
                    {
                      v30 = 1;
                      *v3 = (LPVOID)v20;
                    }
                    else
                    {
                      v30 = 0;
                    }
                    v6 = 0;
                    if ( v30 )
                    {
                      v31 = (volatile signed __int32 *)*v3;
                      v32 = *(__int64 (__fastcall **)())(*(_QWORD *)*v3 + 8LL);
                      if ( v32 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
                      {
                        v33 = _InterlockedIncrement(v31 + 3);
                        if ( (v31[5] & 6) != 0 || v33 != 2 )
                          goto LABEL_72;
                        v32 = *(__int64 (__fastcall **)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
                      }
                      v32();
                    }
                    else
                    {
                      v6 = -2147467262;
                    }
                  }
                }
                else
                {
                  v6 = ((__int64 (__fastcall *)(volatile signed __int32 *, const IID *const, LPVOID *))v29)(
                         v20,
                         riid,
                         v3);
                }
LABEL_72:
                if ( (v56[0] & 1) != 0 )
                {
                  if ( v6 < 0 )
                  {
                    *((_DWORD *)v20 + 5) &= 0xFFFFFFFA;
                  }
                  else if ( (v56[0] & 4) != 0 )
                  {
                    v34 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
                    if ( (char *)v34 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
                      _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
                    else
                      v34();
                  }
                  else
                  {
                    lpMem[0] = 0LL;
                  }
                }
                v35 = (volatile signed __int32 *)lpMem[0];
                if ( lpMem[0] )
                {
                  v36 = *(_QWORD *)lpMem[0];
                  lpMem[0] = 0LL;
                  v37 = *(__int64 (__fastcall **)(CWebBrowserUtils *))(v36 + 16);
                  if ( v37 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
                  {
                    v38 = _InterlockedDecrement(v35 + 3);
                    if ( v38 )
                    {
                      if ( (v35[5] & 6) == 0 && v38 == 1 )
                        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
                    }
                    else
                    {
                      v39 = v35[5] & 5;
                      v40 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v35 + 40LL);
                      if ( (char *)v40 == (char *)Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vector deleting destructor' )
                      {
                        *((_DWORD *)v35 + 3) = -1073741823;
                        v41 = GetProcessHeap();
                        HeapFree(v41, 0, (LPVOID)v35);
                      }
                      else if ( (char *)v40 == (char *)CWebBrowserUtils::`scalar deleting destructor' )
                      {
                        CWebBrowserUtils::`scalar deleting destructor'((CWebBrowserUtils *)v35, 1);
                      }
                      else
                      {
                        v40(v35, 1LL);
                      }
                      if ( v39 == 5 )
                      {
                        v42 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
                        if ( (char *)v42 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
                          _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
                        else
                          v42();
                      }
                    }
                  }
                  else
                  {
                    v37((CWebBrowserUtils *)v35);
                  }
                }
                goto LABEL_104;
              }
              if ( (v20[5] & 6) != 0 || v25 != 1 )
                goto LABEL_52;
              v24 = *(__int64 (**)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
            }
LABEL_51:
            v24();
            goto LABEL_52;
          }
          v21 = *(__int64 (__fastcall **)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
        }
        v21();
        goto LABEL_38;
      }
      ATL::CComPtr<ITipAutoCompleteClient>::Release(lpMem);
      v6 = -2147024882;
    }
    else
    {
      if ( (char *)v18 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>> )
      {
        v43 = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>>(
                v56,
                v17,
                riid,
                v3);
      }
      else if ( (char *)v18 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPackageInformation,0>> )
      {
        v43 = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPackageInformation,0>>(
                v56,
                v17,
                riid,
                v3);
      }
      else
      {
        v43 = ((__int64 (__fastcall *)(_DWORD *, __int64 (__fastcall **)(), const IID *const, LPVOID *))v18)(
                v56,
                v17,
                riid,
                v3);
      }
      v6 = v43;
    }
  }
LABEL_104:
  if ( v6 < 0 )
  {
    v44 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v45 = (volatile signed __int32 *)v44;
    if ( v44 )
    {
      *((_DWORD *)v44 + 6) = 1;
      *(_QWORD *)v44 = &CInstClassFactory::`vftable'{for `IClassFactory'};
      *((_QWORD *)v44 + 4) = 0LL;
      *((_QWORD *)v44 + 1) = &CInstClassFactory::`vftable'{for `IPropertyBag'};
      v46 = (HKEY *)(v44 + 32);
      *((_QWORD *)v44 + 2) = &CInstClassFactory::`vftable'{for `IObjectWithRegistryKey'};
      v47 = *rclsid;
      *((_QWORD *)v44 + 7) = 0LL;
      *(IID *)(v44 + 40) = v47;
      SHStringFromGUIDW(v44 + 40, v57, 39LL);
      v48 = StringCchPrintfW(SubKey, 0xFFuLL, L"CLSID\\%s\\Instance", v57);
      if ( v48 >= 0 )
      {
        v49 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)v45 + 4);
        v48 = v49;
        if ( v49 > 0 )
          v48 = (unsigned __int16)v49 | 0x80070000;
      }
      if ( v48 >= 0 )
        v48 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, const IID *const, LPVOID *))v45)(v45, riid, v3);
      v50 = *(unsigned int (__fastcall **)(CInstClassFactory *__hidden))(*(_QWORD *)v45 + 16LL);
      if ( v50 == CInstClassFactory::Release )
      {
        if ( _InterlockedExchangeAdd(v45 + 6, 0xFFFFFFFF) == 1 )
        {
          v51 = *v46;
          *(_QWORD *)v45 = &CInstClassFactory::`vftable'{for `IClassFactory'};
          *((_QWORD *)v45 + 1) = &CInstClassFactory::`vftable'{for `IPropertyBag'};
          *((_QWORD *)v45 + 2) = &CInstClassFactory::`vftable'{for `IObjectWithRegistryKey'};
          if ( v51 )
            RegCloseKey(v51);
          v52 = *((_QWORD *)v45 + 7);
          if ( v52 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
          v53 = GetProcessHeap();
          HeapFree(v53, 0, (LPVOID)v45);
        }
      }
      else
      {
        v50((CInstClassFactory *)v45);
      }
      if ( v48 >= 0 )
        return v48;
    }
  }
  return v6;
}
