/*
 * XREFs of DllGetClassObject @ 0x18006BA40
 * Callers:
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180034474 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?_SetThreadID@@YAKPEAX@Z @ 0x1800BFC60 (-_SetThreadID@@YAKPEAX@Z.c)
 *     ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x18027EAB0 (-TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800150C0 (--$CreateClassFactory@V-$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@@Details@W.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800168B0 (--$CreateClassFactory@V-$SimpleClassFactory@VCPropertyThumbnailHandler@@$0A@@WRL@Microsoft@@@Det.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800B63D0 (--$CreateClassFactory@V-$SimpleClassFactory@VCDefaultAssociationsProfileHandler@@$0A@@WRL@Micros.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800E99BC (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x180108ABC (atexit.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801101E8 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  LPVOID *v3; // rbp
  HRESULT v6; // edi
  HRESULT v7; // r9d
  __int64 v8; // rcx
  __int64 (__fastcall **v9)(struct IClassFactory *, const struct _GUID *, void **); // rdx
  __int64 v10; // rax
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v11)(Microsoft::WRL::Details::ModuleBase *__hidden); // rdx
  char *v12; // rbx
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v13)(Microsoft::WRL::Details::ModuleBase *__hidden); // rax
  __int64 (__fastcall ***v14)(); // rbx
  __int64 (__fastcall ***v15)(); // r8
  __int64 (__fastcall **v16)(); // rdx
  __int64 (__fastcall *v17)(); // rcx
  __int64 (__fastcall *v18)(); // rax
  char *v19; // rax
  _BYTE *v20; // rbx
  Microsoft::WRL::Details *v21; // rcx
  void (*v22)(void); // rax
  unsigned int v23; // eax
  void (*v24)(void); // rax
  HRESULT v25; // eax
  char *v26; // rax
  HKEY *v27; // r15
  IID v28; // xmm0
  HRESULT v29; // ebx
  LSTATUS v30; // eax
  __int64 v32; // [rsp+30h] [rbp-2B8h] BYREF
  __int64 v33; // [rsp+38h] [rbp-2B0h] BYREF
  _DWORD v34[4]; // [rsp+40h] [rbp-2A8h] BYREF
  _BYTE v35[80]; // [rsp+50h] [rbp-298h] BYREF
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
      v9 = (&off_1804F1270)[v8 + 2];
      if ( !v9 )
        break;
      if ( *(__int64 (__fastcall **)(struct IClassFactory *, const struct _GUID *, void **))&rclsid->Data1 == *v9
        && *(__int64 (__fastcall **)(struct IClassFactory *, const struct _GUID *, void **))rclsid->Data4 == v9[1] )
      {
        v7 = 0;
        *v3 = &(&off_1804F1270)[v8];
      }
      ppv = (LPVOID *)(unsigned int)((_DWORD)ppv + 1);
    }
    while ( v7 < 0 );
  }
  if ( v7 >= 0 )
    return v7;
  if ( (`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`local static guard' & 1) == 0 )
  {
    Microsoft::WRL::Details::ModuleBase::module_ = (struct Microsoft::WRL::Details::ModuleBase *)&`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton;
    `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`local static guard' |= 1u;
    `Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton = &Microsoft::WRL::Details::DefaultModule<5>::`vftable';
    atexit(`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::`dynamic atexit destructor for 'moduleSingleton'');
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
  if ( v14 >= v15 )
    goto LABEL_56;
  while ( 1 )
  {
    v16 = *v14;
    if ( *v14 )
    {
      v17 = v16[1];
      if ( *(_QWORD *)v17 == *(_QWORD *)&rclsid->Data1 && *((_QWORD *)v17 + 1) == *(_QWORD *)rclsid->Data4 )
        break;
    }
    if ( ++v14 >= v15 )
      goto LABEL_56;
  }
  v34[0] = 5;
  v18 = *v16;
  if ( *v16 != Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>> )
  {
    if ( (char *)v18 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>> )
    {
      v25 = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CDefaultAssociationsProfileHandler,0>>(
              v34,
              v16,
              riid,
              v3);
    }
    else if ( (char *)v18 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPackageInformation,0>> )
    {
      v25 = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPackageInformation,0>>(
              v34,
              (__int64)v16,
              (__int64)riid,
              (__int64)v3);
    }
    else if ( (char *)v18 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPropertyThumbnailHandler,0>> )
    {
      v25 = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CPropertyThumbnailHandler,0>>(
              v34,
              (__int64)v16,
              (__int64)riid,
              (__int64)v3);
    }
    else
    {
      v25 = ((__int64 (__fastcall *)(_DWORD *, __int64 (__fastcall **)(), const IID *const, LPVOID *))v18)(
              v34,
              v16,
              riid,
              v3);
    }
    v6 = v25;
    goto LABEL_56;
  }
  v33 = 0LL;
  v32 = 0LL;
  v19 = (char *)operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v20 = v19;
  if ( !v19 )
  {
    ATL::CComPtr<ITipAutoCompleteClient>::Release(&v32);
    ATL::CComPtr<ITipAutoCompleteClient>::Release(&v33);
    v6 = -2147024882;
    goto LABEL_56;
  }
  v21 = (Microsoft::WRL::Details *)(v19 + 12);
  *((_DWORD *)v19 + 5) = 4;
  *((_DWORD *)v19 + 3) = 1;
  *(_QWORD *)v19 = &Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vftable';
  v22 = (void (*)(void))*(&Microsoft::WRL::SimpleClassFactory<CSyncRootManager,0>::`vftable' + 1);
  if ( (char *)v22 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
  {
    v23 = Microsoft::WRL::Details::SafeUnknownIncrementReference(
            v21,
            (volatile int *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef);
    if ( (v20[20] & 6) != 0 || v23 != 2 )
      goto LABEL_40;
    v22 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
  }
  v22();
LABEL_40:
  (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v20 + 16LL))(v20);
  *((_DWORD *)v20 + 5) = v34[0];
  v6 = (**(__int64 (__fastcall ***)(_BYTE *, const IID *const, LPVOID *))v20)(v20, riid, v3);
  if ( (v34[0] & 1) != 0 )
  {
    if ( v6 < 0 )
    {
      *((_DWORD *)v20 + 5) &= 0xFFFFFFFA;
    }
    else
    {
      if ( (v34[0] & 4) == 0 )
        goto LABEL_56;
      v24 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
      if ( (char *)v24 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
        _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
      else
        v24();
    }
  }
  (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v20 + 16LL))(v20);
LABEL_56:
  if ( v6 < 0 )
  {
    v26 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v27 = (HKEY *)v26;
    if ( v26 )
    {
      *((_DWORD *)v26 + 6) = 1;
      *(_QWORD *)v26 = &CInstClassFactory::`vftable'{for `IClassFactory'};
      *((_QWORD *)v26 + 4) = 0LL;
      *((_QWORD *)v26 + 1) = &CInstClassFactory::`vftable'{for `IPropertyBag'};
      *((_QWORD *)v26 + 2) = &CInstClassFactory::`vftable'{for `IObjectWithRegistryKey'};
      v28 = *rclsid;
      *((_QWORD *)v26 + 7) = 0LL;
      *(IID *)(v26 + 40) = v28;
      SHStringFromGUIDW(v26 + 40, v35, 39LL);
      v29 = StringCchPrintfW(SubKey, 0xFFuLL, L"CLSID\\%s\\Instance", v35);
      if ( v29 >= 0 )
      {
        v30 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, v27 + 4);
        v29 = v30;
        if ( v30 > 0 )
          v29 = (unsigned __int16)v30 | 0x80070000;
      }
      if ( v29 >= 0 )
        v29 = (*(__int64 (__fastcall **)(HKEY *, const IID *const, LPVOID *))*v27)(v27, riid, v3);
      (*((void (__fastcall **)(HKEY *))*v27 + 2))(v27);
      if ( v29 >= 0 )
        return v29;
    }
  }
  return v6;
}
