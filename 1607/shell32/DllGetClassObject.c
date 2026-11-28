/*
 * XREFs of DllGetClassObject @ 0x1800F2580
 * Callers:
 *     ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180014320 (-TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?_SetThreadID@@YAKPEAX@Z @ 0x18008D3C0 (-_SetThreadID@@YAKPEAX@Z.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800C244C (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 * Callees:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18000CD40 (--$CreateClassFactory@V-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@W.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18002CF1C (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18002F6C0 (--$CreateClassFactory@V-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Micros.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A45FC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0CInstClassFactory@@QEAA@AEBU_GUID@@@Z @ 0x180262838 (--0CInstClassFactory@@QEAA@AEBU_GUID@@@Z.c)
 *     ?IsRunningAsServiceOrSystemAccount@@YA_NXZ @ 0x180262FBC (-IsRunningAsServiceOrSystemAccount@@YA_NXZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18026EB74 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  LPVOID *v3; // r15
  HRESULT v6; // edi
  __int64 v7; // rcx
  __int64 (__fastcall **v8)(struct IClassFactory *, const struct _GUID *, void **); // rdx
  __int64 v9; // rax
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v10)(Microsoft::WRL::Details::ModuleBase *__hidden); // rdx
  char *v11; // rbx
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v12)(Microsoft::WRL::Details::ModuleBase *__hidden); // rax
  char *v13; // rbx
  char *v14; // rdx
  _QWORD *v15; // rcx
  CInstClassFactory *v16; // rax
  CInstClassFactory *v17; // rax
  HKEY *v18; // rsi
  unsigned __int64 v19; // rbp
  const unsigned __int16 *v20; // rbx
  HRESULT v21; // ebx
  HKEY *phkResult; // rax
  LSTATUS v23; // eax
  __int64 (__fastcall **v25)(); // rdx
  __int64 (__fastcall *v26)(); // rax
  _DWORD *v27; // rax
  _DWORD *v28; // rbx
  Microsoft::WRL::Details *v29; // rcx
  void (*v30)(void); // rax
  unsigned int v31; // eax
  void (*v32)(void); // rax
  __int64 v33; // [rsp+30h] [rbp-2A8h] BYREF
  __int64 v34; // [rsp+38h] [rbp-2A0h] BYREF
  _DWORD v35[4]; // [rsp+40h] [rbp-298h] BYREF
  _BYTE v36[80]; // [rsp+50h] [rbp-288h] BYREF
  WCHAR SubKey[256]; // [rsp+A0h] [rbp-238h] BYREF

  v3 = ppv;
  *ppv = 0LL;
  v6 = -2147221231;
  if ( *(_OWORD *)riid == *(_OWORD *)&IID_IClassFactory
    || *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IUnknown.Data1
    && *(_QWORD *)riid->Data4 == *(_QWORD *)IID_IUnknown.Data4
    || *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data1
    && *(_QWORD *)riid->Data4 == *(_QWORD *)GUID_853d138c_29ca_42d1_8287_1b797d86f21a.Data4
    && *(_QWORD *)&rclsid->Data1 == 0x404C8ECD6D48E7F7LL
    && *(_QWORD *)rclsid->Data4 == 0xEE368E9EC481308EuLL )
  {
    *ppv = 0LL;
    if ( *(_OWORD *)riid == *(_OWORD *)&IID_IClassFactory
      || *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IUnknown.Data1
      && *(_QWORD *)riid->Data4 == *(_QWORD *)IID_IUnknown.Data4 )
    {
      ppv = 0LL;
      do
      {
        v7 = 4LL * (unsigned int)ppv;
        v8 = (&off_180592330)[v7 + 2];
        if ( !v8 )
          break;
        if ( *(__int64 (__fastcall **)(struct IClassFactory *, const struct _GUID *, void **))&rclsid->Data1 == *v8
          && *(__int64 (__fastcall **)(struct IClassFactory *, const struct _GUID *, void **))rclsid->Data4 == v8[1] )
        {
          v6 = 0;
          *v3 = &(&off_180592330)[v7];
        }
        ppv = (LPVOID *)(unsigned int)((_DWORD)ppv + 1);
      }
      while ( v6 < 0 );
    }
    if ( v6 < 0 )
    {
      if ( (`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`local static guard' & 1) == 0 )
      {
        Microsoft::WRL::Details::ModuleBase::module_ = (struct Microsoft::WRL::Details::ModuleBase *)&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::module;
        `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`local static guard' |= 1u;
        `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::module = &Microsoft::WRL::Details::DefaultModule<5>::`vftable';
        atexit(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`dynamic atexit destructor for 'module'');
      }
      *v3 = 0LL;
      v9 = `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::module;
      v10 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::module + 32LL);
      if ( v10 == Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer )
      {
        v11 = (char *)&_pobjectentryfirst;
      }
      else
      {
        v11 = (char *)(*(__int64 (__fastcall **)(void *, const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *)(Microsoft::WRL::Details::ModuleBase *__hidden), LPVOID *))(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::module + 32LL))(
                        &`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::module,
                        v10,
                        ppv);
        v9 = `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::module;
      }
      v12 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(v9 + 40);
      v13 = v11 + 8;
      if ( v12 == Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer )
        v14 = (char *)&_pobjectentrymid;
      else
        v14 = (char *)((__int64 (__fastcall *)(void *, const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *)(Microsoft::WRL::Details::ModuleBase *__hidden), LPVOID *))v12)(
                        &`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::module,
                        v10,
                        ppv);
      if ( v13 >= v14 )
      {
LABEL_31:
        v6 = -2147221231;
      }
      else
      {
        while ( 1 )
        {
          if ( *(_QWORD *)v13 )
          {
            v15 = *(_QWORD **)(*(_QWORD *)v13 + 8LL);
            if ( *v15 == *(_QWORD *)&rclsid->Data1 && v15[1] == *(_QWORD *)rclsid->Data4 )
              break;
          }
          v13 += 8;
          if ( v13 >= v14 )
            goto LABEL_31;
        }
        v25 = *(__int64 (__fastcall ***)())v13;
        v35[0] = 5;
        v26 = *v25;
        if ( *v25 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>> )
        {
          v34 = 0LL;
          v33 = 0LL;
          v27 = operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
          v28 = v27;
          if ( !v27 )
          {
            ATL::CComPtr<ITipAutoCompleteClient>::Release(&v33);
            ATL::CComPtr<ITipAutoCompleteClient>::Release(&v34);
            v6 = -2147024882;
            goto LABEL_32;
          }
          v29 = (Microsoft::WRL::Details *)(v27 + 3);
          v27[5] = 4;
          v27[3] = 1;
          *(_QWORD *)v27 = &Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vftable';
          v30 = (void (*)(void))*(&Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vftable' + 1);
          if ( (char *)v30 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
          {
            v31 = Microsoft::WRL::Details::SafeUnknownIncrementReference(
                    v29,
                    (volatile int *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef);
            if ( (v28[5] & 6) != 0 || v31 != 2 )
            {
LABEL_53:
              (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v28 + 16LL))(v28);
              v28[5] = v35[0];
              v6 = (**(__int64 (__fastcall ***)(_DWORD *, const IID *const, LPVOID *))v28)(v28, riid, v3);
              if ( (v35[0] & 1) != 0 )
              {
                if ( v6 < 0 )
                {
                  v28[5] &= 0xFFFFFFFA;
                }
                else
                {
                  if ( (v35[0] & 4) == 0 )
                    goto LABEL_32;
                  v32 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
                  if ( (char *)v32 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
                    _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
                  else
                    v32();
                }
              }
              (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v28 + 16LL))(v28);
              goto LABEL_32;
            }
            v30 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
          }
          v30();
          goto LABEL_53;
        }
        if ( (char *)v26 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>> )
        {
          v6 = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>>(
                 v35,
                 (__int64)v25,
                 (__int64)riid,
                 (__int64)v3);
        }
        else if ( (char *)v26 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPackageInformation,0>> )
        {
          v6 = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPackageInformation,0>>(
                 v35,
                 (__int64)v25,
                 (__int64)riid,
                 (__int64)v3);
        }
        else
        {
          v6 = ((__int64 (__fastcall *)(_DWORD *, __int64 (__fastcall **)(), const IID *const, LPVOID *))v26)(
                 v35,
                 v25,
                 riid,
                 v3);
        }
      }
LABEL_32:
      if ( v6 < 0 )
      {
        v16 = (CInstClassFactory *)operator new(0x48uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        if ( v16 )
        {
          v17 = CInstClassFactory::CInstClassFactory(v16, rclsid);
          v18 = (HKEY *)v17;
          if ( v17 )
          {
            SHStringFromGUIDW((char *)v17 + 40, v36, 39LL);
            v19 = 0xFFFFFFFF80000000uLL;
            v20 = &pszPath;
            if ( IsRunningAsServiceOrSystemAccount() )
            {
              v19 = -2147483646LL;
              v20 = L"Software\\Classes\\";
            }
            v21 = StringCchPrintfW(SubKey, 0xFFuLL, L"%sCLSID\\%s\\Instance", v20, v36);
            if ( v21 >= 0 )
            {
              phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(v18 + 4);
              v23 = RegOpenKeyExW((HKEY)v19, SubKey, 0, 0x20019u, phkResult);
              v21 = v23;
              if ( v23 > 0 )
                v21 = (unsigned __int16)v23 | 0x80070000;
            }
            if ( v21 >= 0 )
              v21 = (*(__int64 (__fastcall **)(HKEY *, const IID *const, LPVOID *))*v18)(v18, riid, v3);
            (*((void (__fastcall **)(HKEY *))*v18 + 2))(v18);
            if ( v21 >= 0 )
              return v21;
          }
        }
      }
    }
  }
  return v6;
}
