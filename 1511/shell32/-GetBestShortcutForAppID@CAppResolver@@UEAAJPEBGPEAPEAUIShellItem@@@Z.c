/*
 * XREFs of ?GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800F73E0
 * Callers:
 *     ?FindDesktopTile@TaskbarPinListManager@@AEAA_NPEAUIApplicationResolver@@PEBG@Z @ 0x1801127A4 (-FindDesktopTile@TaskbarPinListManager@@AEAA_NPEAUIApplicationResolver@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3200 (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z @ 0x1800A5610 (-GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverDataLayer@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A5B30 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverDataLayer@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?GetAppInfoEnumerator@CAppResolverDataLayer@@UEAAJPEAPEAUIAppInfoEnumerator@@@Z @ 0x1800A5D80 (-GetAppInfoEnumerator@CAppResolverDataLayer@@UEAAJPEAPEAUIAppInfoEnumerator@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppInfoEnumerator@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A5FB0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppInfoEnumerator@@VNil@Details@WRL@Microsoft@@@Detai.c)
 *     ?CreateFullIDList@CShortcutInfo@@UEAAPEAU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x1800A6350 (-CreateFullIDList@CShortcutInfo@@UEAAPEAU_ITEMIDLIST_ABSOLUTE@@XZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AC3D0 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AC4A8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F8530 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?GetPinnableShortcut@CAppInfo@@UEAAJPEAPEAUIShortcutInfo@@@Z @ 0x1800F8610 (-GetPinnableShortcut@CAppInfo@@UEAAJPEAPEAUIShortcutInfo@@@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     ?Create@AppResolverTelemetry@@IEAAXXZ @ 0x180113194 (-Create@AppResolverTelemetry@@IEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     atexit @ 0x18016635C (atexit.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAppResolver::GetBestShortcutForAppID(
        CAppResolver *this,
        const unsigned __int16 *a2,
        struct IShellItem **a3)
{
  const WCHAR *v4; // r14
  void **v5; // r15
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  CAppResolverCacheManager *v9; // rbx
  __int64 (__fastcall *v10)(CAppResolverCacheManager *, struct IAppResolverDataLayer **); // rdi
  int DataLayerInstance; // eax
  unsigned int v12; // edi
  __int64 (__fastcall *v13)(CAppResolverDataLayer *, struct IAppInfoEnumerator **); // rdi
  int AppInfoEnumerator; // eax
  char v15; // r13
  CAppInfo *v16; // rbx
  struct IAppInfoEnumerator *v17; // rsi
  __int64 (__fastcall *v18)(LPVOID); // rdi
  void *(__fastcall *v19)(CAppInfo *__hidden, unsigned int); // rdi
  HANDLE ProcessHeap; // rax
  int (*v21)(CAppInfoEnumerator *__hidden, struct IAppInfo **); // rbx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // r14
  __int64 v30; // r12
  struct Microsoft::WRL::Details::ModuleBase *v31; // rax
  struct Microsoft::WRL::Details::ModuleBase *v32; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v33; // rdi
  void (__fastcall *v34)(struct Microsoft::WRL::Details::ModuleBase *); // r15
  __int64 (__fastcall *v35)(LPVOID); // rdi
  void *(__fastcall *v36)(CAppInfo *__hidden, unsigned int); // rdi
  HANDLE v37; // rax
  const unsigned __int16 *(__fastcall *v38)(CAppInfo *__hidden); // rdi
  unsigned int v39; // ecx
  const WCHAR *v40; // rax
  struct IAppInfoEnumerator *v41; // rbx
  __int64 (__fastcall *v42)(volatile signed __int32 *); // rsi
  CAppResolverDataLayer *v43; // rbx
  __int64 (__fastcall *v44)(volatile signed __int32 *); // rsi
  CAppInfo *v46; // rbx
  __int64 (__fastcall *v47)(CAppInfo *__hidden, struct IShortcutInfo **); // rdi
  int PinnableShortcut; // eax
  struct _ITEMIDLIST_ABSOLUTE *(__fastcall *v49)(CShortcutInfo *); // rdi
  const ITEMIDLIST *FullIDList; // rax
  ITEMIDLIST *v51; // rbx
  HRESULT v52; // eax
  __int64 (__fastcall *v53)(LPVOID); // rsi
  int v54; // [rsp+28h] [rbp-E0h]
  int v55; // [rsp+28h] [rbp-E0h]
  LPVOID Context; // [rsp+50h] [rbp-B8h] BYREF
  CAppInfo *v59; // [rsp+58h] [rbp-B0h] BYREF
  CShortcutInfo *v60; // [rsp+60h] [rbp-A8h] BYREF
  struct IAppInfoEnumerator *v61; // [rsp+68h] [rbp-A0h] BYREF
  CAppResolverDataLayer *v62; // [rsp+70h] [rbp-98h] BYREF
  BOOL fPending; // [rsp+78h] [rbp-90h] BYREF
  int v64; // [rsp+88h] [rbp-80h] BYREF
  const char *v65; // [rsp+90h] [rbp-78h]
  void *Block; // [rsp+98h] [rbp-70h]
  char v67; // [rsp+A0h] [rbp-68h]
  _QWORD v68[3]; // [rsp+A8h] [rbp-60h] BYREF
  int v69; // [rsp+C0h] [rbp-48h]
  int *v70; // [rsp+C8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+18h]

  v4 = a2;
  v5 = (void **)a3;
  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_18070CCC8;
    qword_18070CCC8 = &Shell32Logging::`vftable';
    AppResolverTelemetry::Create((AppResolverTelemetry *)&qword_18070CCC8);
    InitOnceComplete(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &qword_18070CCC8);
  }
  v67 = 0;
  v65 = "AppResolver_GetBestShortcutForAppID";
  v68[1] = Context;
  v70 = &v64;
  v64 = 0;
  Block = 0LL;
  v68[0] = 0LL;
  v68[2] = 0LL;
  v69 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v68, v6, v7, v8);
  *v5 = 0LL;
  v9 = (CAppResolverCacheManager *)*((_QWORD *)this + 13);
  v62 = 0LL;
  v10 = *(__int64 (__fastcall **)(CAppResolverCacheManager *, struct IAppResolverDataLayer **))(*(_QWORD *)v9 + 24LL);
  if ( v10 == CAppResolverCacheManager::GetDataLayerInstance )
    DataLayerInstance = CAppResolverCacheManager::GetDataLayerInstance(v9, &v62);
  else
    DataLayerInstance = v10(v9, &v62);
  v12 = DataLayerInstance;
  if ( DataLayerInstance < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x49C,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)DataLayerInstance,
      v54);
    goto LABEL_53;
  }
  v61 = 0LL;
  v13 = *(__int64 (__fastcall **)(CAppResolverDataLayer *, struct IAppInfoEnumerator **))(*(_QWORD *)v62 + 24LL);
  if ( v13 == CAppResolverDataLayer::GetAppInfoEnumerator )
    AppInfoEnumerator = CAppResolverDataLayer::GetAppInfoEnumerator(v62, &v61);
  else
    AppInfoEnumerator = v13(v62, &v61);
  v12 = AppInfoEnumerator;
  if ( AppInfoEnumerator < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x49E,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)AppInfoEnumerator,
      v54);
    goto LABEL_50;
  }
  v15 = 0;
  v16 = 0LL;
  v59 = 0LL;
  do
  {
    v17 = v61;
    if ( v16 )
    {
      v59 = 0LL;
      v18 = *(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v16 + 16LL);
      if ( v18 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        goto LABEL_78;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v16 + 3, 0xFFFFFFFF) != 1 )
        goto LABEL_20;
      v19 = *(void *(__fastcall **)(CAppInfo *__hidden, unsigned int))(*(_QWORD *)v16 + 40LL);
      if ( v19 == CAppInfo::`vector deleting destructor' )
      {
        *((_DWORD *)v16 + 3) = -1073741823;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v16);
      }
      else
      {
        v19(v16, 1u);
      }
      v16 = Microsoft::WRL::Details::ModuleBase::module_;
      if ( !Microsoft::WRL::Details::ModuleBase::module_ )
        goto LABEL_20;
      v18 = *(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
      if ( (char *)v18 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
      else
LABEL_78:
        v18(v16);
    }
LABEL_20:
    v21 = *(int (**)(CAppInfoEnumerator *__hidden, struct IAppInfo **))(*(_QWORD *)v17 + 24LL);
    if ( v21 != CAppInfoEnumerator::Next )
    {
      v22 = ((__int64 (__fastcall *)(struct IAppInfoEnumerator *, CAppInfo **))v21)(v17, &v59);
      goto LABEL_40;
    }
    v16 = 0LL;
    v22 = -2147023728;
    v59 = 0LL;
    v23 = *((int *)v17 + 4);
    if ( (unsigned int)v23 >= *((_DWORD *)v17 + 5) )
      goto LABEL_41;
    v24 = *((_QWORD *)v17 + 3);
    v25 = *(_QWORD *)(v24 + 16);
    v26 = *(unsigned int *)(*(_QWORD *)(v24 + 32) + 36LL);
    if ( (_DWORD)v26 == -1 )
      v27 = 0LL;
    else
      v27 = v25 + v26;
    v28 = *(unsigned int *)(v27 + 4 * v23);
    if ( (_DWORD)v28 == -1 )
      v29 = 0LL;
    else
      v29 = v25 + v28;
    v59 = 0LL;
    v30 = v25;
    v31 = (struct Microsoft::WRL::Details::ModuleBase *)operator new(
                                                          0x20uLL,
                                                          (const struct std::nothrow_t *)&std::nothrow);
    v32 = v31;
    if ( !v31 )
    {
      v22 = -2147024882;
      goto LABEL_39;
    }
    v33 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v31 + 3) = 1;
    *(_QWORD *)v31 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v33 )
    {
      v34 = *(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v33 + 8LL);
      if ( (char *)v34 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::IncrementObjectCount )
        _InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
      else
        v34(v33);
      v5 = (void **)a3;
    }
    *((_QWORD *)v32 + 2) = v30;
    *(_QWORD *)v32 = &CAppInfo::`vftable';
    *((_QWORD *)v32 + 3) = v29;
    v59 = v32;
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v32 + 8LL))(v32);
    v35 = *(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v32 + 16LL);
    if ( v35 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      goto LABEL_84;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v32 + 3, 0xFFFFFFFF) != 1 )
      goto LABEL_38;
    v36 = *(void *(__fastcall **)(CAppInfo *__hidden, unsigned int))(*(_QWORD *)v32 + 40LL);
    if ( v36 == CAppInfo::`vector deleting destructor' )
    {
      *((_DWORD *)v32 + 3) = -1073741823;
      v37 = GetProcessHeap();
      HeapFree(v37, 0, v32);
    }
    else
    {
      v36(v32, 1u);
    }
    v32 = Microsoft::WRL::Details::ModuleBase::module_;
    if ( !Microsoft::WRL::Details::ModuleBase::module_ )
      goto LABEL_38;
    v35 = *(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
    if ( (char *)v35 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
      _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
    else
LABEL_84:
      v35(v32);
LABEL_38:
    v22 = 0;
LABEL_39:
    ++*((_DWORD *)v17 + 4);
    v4 = a2;
LABEL_40:
    v16 = v59;
LABEL_41:
    if ( v22 < 0 )
      break;
    v38 = *(const unsigned __int16 *(__fastcall **)(CAppInfo *__hidden))(*(_QWORD *)v16 + 24LL);
    if ( v38 == CAppInfo::GetAppID )
    {
      v39 = *(_DWORD *)(*((_QWORD *)v16 + 3) + 24LL);
      if ( v39 == -1 )
        v40 = 0LL;
      else
        v40 = (const WCHAR *)(*((_QWORD *)v16 + 2) + v39);
    }
    else
    {
      v40 = v38(v16);
    }
    if ( CompareStringOrdinal(v4, -1, v40, -1, 1) == 2 )
    {
      v46 = v59;
      v60 = 0LL;
      Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)&v60);
      v47 = *(__int64 (__fastcall **)(CAppInfo *__hidden, struct IShortcutInfo **))(*(_QWORD *)v46 + 32LL);
      if ( v47 == CAppInfo::GetPinnableShortcut )
        PinnableShortcut = CAppInfo::GetPinnableShortcut(v46, &v60);
      else
        PinnableShortcut = v47(v46, &v60);
      if ( PinnableShortcut >= 0 )
      {
        v15 = 1;
        v49 = *(struct _ITEMIDLIST_ABSOLUTE *(__fastcall **)(CShortcutInfo *))(*(_QWORD *)v60 + 168LL);
        if ( v49 == CShortcutInfo::CreateFullIDList )
          FullIDList = (const ITEMIDLIST *)CShortcutInfo::CreateFullIDList(v60);
        else
          FullIDList = (const ITEMIDLIST *)v49(v60);
        v51 = (ITEMIDLIST *)FullIDList;
        if ( !FullIDList )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x4AF,
            (unsigned int)"shell\\shell32\\appresolver.cpp",
            (const char *)0x8007000ELL,
            v55);
          v12 = -2147024882;
          goto LABEL_92;
        }
        v52 = SHCreateItemFromIDList(FullIDList, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v5);
        v12 = v52;
        if ( v52 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x4B0,
            (unsigned int)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v52,
            v55);
LABEL_92:
          CoTaskMemFree(v51);
          Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)&v60);
          v16 = v59;
          goto LABEL_49;
        }
        CoTaskMemFree(v51);
      }
      Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)&v60);
    }
    v16 = v59;
  }
  while ( !v15 );
  if ( *v5 )
    v12 = 0;
  else
    v12 = -2147467259;
LABEL_49:
  if ( v16 )
  {
    v59 = 0LL;
    v53 = *(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v16 + 16LL);
    if ( v53 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v16);
    else
      v53(v16);
  }
LABEL_50:
  v41 = v61;
  if ( v61 )
  {
    v61 = 0LL;
    v42 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL);
    if ( v42 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfoEnumerator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfoEnumerator,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((volatile signed __int32 *)v41);
    else
      v42((volatile signed __int32 *)v41);
  }
LABEL_53:
  v43 = v62;
  if ( v62 )
  {
    v62 = 0LL;
    v44 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL);
    if ( v44 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayer,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayer,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((volatile signed __int32 *)v43);
    else
      v44((volatile signed __int32 *)v43);
  }
  if ( v69 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v68);
  if ( v67 )
    free(Block);
  return v12;
}
