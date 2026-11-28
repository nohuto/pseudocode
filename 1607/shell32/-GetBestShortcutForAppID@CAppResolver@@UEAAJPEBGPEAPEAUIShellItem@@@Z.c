/*
 * XREFs of ?GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800EFCC0
 * Callers:
 *     ?FindDesktopTile@TaskbarPinListManager@@AEAA_NPEAUIApplicationResolver@@PEBG@Z @ 0x180035E08 (-FindDesktopTile@TaskbarPinListManager@@AEAA_NPEAUIApplicationResolver@@PEBG@Z.c)
 * Callees:
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18002CF1C (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18008106C (-InternalRelease@-$ComPtr@UIShortcutInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1Completer@?$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ @ 0x180087F78 (--1Completer@-$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?GetPinnableShortcut@CAppInfo@@UEAAJPEAPEAUIShortcutInfo@@@Z @ 0x1800F2120 (-GetPinnableShortcut@CAppInfo@@UEAAJPEAPEAUIShortcutInfo@@@Z.c)
 *     ?GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z @ 0x1800F9CC0 (-GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800F9F30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800FA04C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetAppInfoEnumerator@CAppResolverDataLayer@@UEAAJPEAPEAUIAppInfoEnumerator@@@Z @ 0x1800FAF80 (-GetAppInfoEnumerator@CAppResolverDataLayer@@UEAAJPEAPEAUIAppInfoEnumerator@@@Z.c)
 *     ?CreateFullIDList@CShortcutInfo@@UEAAPEAU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x1800FB300 (-CreateFullIDList@CShortcutInfo@@UEAAPEAU_ITEMIDLIST_ABSOLUTE@@XZ.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18025D1DC (--1-$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18026EB4C (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CAppResolver::GetBestShortcutForAppID(
        CAppResolver *this,
        const unsigned __int16 *a2,
        struct IShellItem **a3)
{
  CAppResolverCacheManager *v6; // rcx
  __int64 (__fastcall *v7)(CAppResolverCacheManager *__hidden, struct IAppResolverDataLayer **); // rax
  int DataLayerInstance; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(CAppResolverDataLayer *__hidden, struct IAppInfoEnumerator **); // rax
  int AppInfoEnumerator; // eax
  volatile int *v12; // rdx
  CAppInfo *v13; // rbx
  char v14; // r15
  struct IAppInfoEnumerator *v15; // rdi
  __int64 (__fastcall *v16)(LPVOID); // rax
  _DWORD *v17; // rcx
  void (__fastcall *v18)(CAppInfo *, __int64); // r10
  void (__fastcall *v19)(CAppInfo *, __int64); // rax
  HANDLE ProcessHeap; // rax
  __int64 (__fastcall *v21)(CAppInfoEnumerator *__hidden, struct IAppInfo **); // rax
  CAppInfo *v22; // rcx
  int v23; // esi
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rsi
  __int64 v31; // r14
  _QWORD *v32; // rax
  _QWORD *v33; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v34; // rcx
  int v35; // eax
  __int64 (__fastcall **v36)(_QWORD *, GUID *, CAppInfo **); // rdx
  const WCHAR *v37; // rax
  CAppInfo *v38; // rbx
  __int64 (__fastcall *v39)(CAppInfo *__hidden, struct IShortcutInfo **); // rax
  int PinnableShortcut; // eax
  __int64 (*v41)(void); // rax
  const ITEMIDLIST *FullIDList; // rax
  ITEMIDLIST *v43; // rdi
  HRESULT v44; // eax
  struct IAppInfoEnumerator *v45; // rcx
  CAppResolverDataLayer *v46; // rcx
  _QWORD *v48; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v49; // [rsp+40h] [rbp-C8h] BYREF
  _RTL_RUN_ONCE *v50; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v51; // [rsp+50h] [rbp-B8h]
  LPVOID Context; // [rsp+58h] [rbp-B0h] BYREF
  CAppInfo *i; // [rsp+60h] [rbp-A8h] BYREF
  CShortcutInfo *v54; // [rsp+68h] [rbp-A0h] BYREF
  struct IAppInfoEnumerator *v55; // [rsp+70h] [rbp-98h] BYREF
  CAppResolverDataLayer *v56; // [rsp+78h] [rbp-90h] BYREF
  BOOL fPending; // [rsp+80h] [rbp-88h] BYREF
  int v58; // [rsp+88h] [rbp-80h] BYREF
  const char *v59; // [rsp+90h] [rbp-78h]
  void *Block; // [rsp+98h] [rbp-70h]
  char v61; // [rsp+A0h] [rbp-68h]
  _QWORD v62[3]; // [rsp+A8h] [rbp-60h] BYREF
  int v63; // [rsp+C0h] [rbp-48h]
  int *v64; // [rsp+C8h] [rbp-40h]
  __int64 v65; // [rsp+D8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+18h]

  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v50 = &`AppResolverTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1806BE0D0;
    LODWORD(v51) = 0;
    qword_1806BE0D0 = (__int64)&AppResolverTelemetry::`vftable';
    wil::details::static_lazy<AppResolverTelemetry>::Completer::~Completer((__int64)&v50);
  }
  v61 = 0;
  v59 = "AppResolver_GetBestShortcutForAppID";
  v62[1] = Context;
  v64 = &v58;
  v58 = 0;
  Block = 0LL;
  v62[0] = 0LL;
  v62[2] = 0LL;
  v63 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v62);
  *a3 = 0LL;
  v6 = (CAppResolverCacheManager *)*((_QWORD *)this + 11);
  v56 = 0LL;
  v7 = *(__int64 (__fastcall **)(CAppResolverCacheManager *__hidden, struct IAppResolverDataLayer **))(*(_QWORD *)v6 + 24LL);
  if ( v7 == CAppResolverCacheManager::GetDataLayerInstance )
    DataLayerInstance = CAppResolverCacheManager::GetDataLayerInstance(v6, &v56);
  else
    DataLayerInstance = v7(v6, &v56);
  v9 = DataLayerInstance;
  if ( DataLayerInstance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C4,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)DataLayerInstance);
    goto LABEL_65;
  }
  v55 = 0LL;
  v10 = *(__int64 (__fastcall **)(CAppResolverDataLayer *__hidden, struct IAppInfoEnumerator **))(*(_QWORD *)v56 + 24LL);
  if ( v10 == CAppResolverDataLayer::GetAppInfoEnumerator )
    AppInfoEnumerator = CAppResolverDataLayer::GetAppInfoEnumerator(v56, &v55);
  else
    AppInfoEnumerator = v10(v56, &v55);
  v9 = AppInfoEnumerator;
  if ( AppInfoEnumerator < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C6,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)AppInfoEnumerator);
    goto LABEL_63;
  }
  v13 = 0LL;
  v14 = 0;
  for ( i = 0LL; ; v13 = i )
  {
    v15 = v55;
    if ( !v13 )
      goto LABEL_26;
    i = 0LL;
    v16 = *(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL);
    if ( v16 != Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      goto LABEL_25;
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((CAppInfo *)((char *)v13 + 12), v12) )
    {
      v19 = *(void (__fastcall **)(CAppInfo *, __int64))(*(_QWORD *)v13 + 40LL);
      if ( v19 == v18 )
      {
        *v17 = -1073741823;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v13);
      }
      else
      {
        v19(v13, 1LL);
      }
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        v16 = *(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL);
        if ( (char *)v16 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::DecrementObjectCount )
        {
          _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
          goto LABEL_26;
        }
LABEL_25:
        ((void (*)(void))v16)();
      }
    }
LABEL_26:
    v21 = *(__int64 (__fastcall **)(CAppInfoEnumerator *__hidden, struct IAppInfo **))(*(_QWORD *)v15 + 24LL);
    if ( v21 == CAppInfoEnumerator::Next )
    {
      v22 = 0LL;
      v23 = -2147023728;
      i = 0LL;
      v24 = *((int *)v15 + 4);
      if ( (unsigned int)v24 >= *((_DWORD *)v15 + 5) )
        goto LABEL_40;
      v25 = *((_QWORD *)v15 + 3);
      v26 = *(_QWORD *)(v25 + 16);
      v27 = *(unsigned int *)(*(_QWORD *)(v25 + 32) + 36LL);
      if ( (_DWORD)v27 == -1 )
        v28 = 0LL;
      else
        v28 = v26 + v27;
      v29 = *(unsigned int *)(v28 + 4 * v24);
      v30 = 0LL;
      if ( (_DWORD)v29 != -1 )
        v30 = v26 + v29;
      v31 = *(_QWORD *)(v25 + 16);
      i = 0LL;
      v49 = 0LL;
      v32 = operator new(0x20uLL, (const struct std::nothrow_t *)&TLV::nothrow);
      v48 = v32;
      v33 = v32;
      if ( v32 )
      {
        v34 = Microsoft::WRL::Details::ModuleBase::module_;
        *((_DWORD *)v32 + 3) = 1;
        *v32 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppInfo,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
        if ( v34 )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v34 + 8LL))(v34);
        *v33 = &CAppInfo::`vftable';
        v33[2] = v31;
        v48 = 0LL;
        v33[3] = v30;
        v35 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, CAppInfo **))*v33)(
                v33,
                &GUID_334a4c9c_4b05_43ee_8b74_fbe0ab152ba9,
                &i);
        v36 = (__int64 (__fastcall **)(_QWORD *, GUID *, CAppInfo **))*v33;
        v23 = v35;
        v49 = 0LL;
        ((void (__fastcall *)(_QWORD *))v36[2])(v33);
        ++*((_DWORD *)v15 + 4);
      }
      else
      {
        Microsoft::WRL::Details::MakeAllocator<CFilePlaceholder>::~MakeAllocator<CFilePlaceholder>(&v48);
        ATL::CComPtr<ITipAutoCompleteClient>::Release(&v49);
        v23 = -2147024882;
        ++*((_DWORD *)v15 + 4);
      }
    }
    else
    {
      v23 = v21(v15, &i);
    }
    v22 = i;
LABEL_40:
    if ( v23 < 0 )
      goto LABEL_59;
    v37 = (const WCHAR *)(*(__int64 (__fastcall **)(CAppInfo *))(*(_QWORD *)v22 + 24LL))(v22);
    if ( CompareStringOrdinal(a2, -1, v37, -1, 1) == 2 )
    {
      v38 = i;
      v54 = 0LL;
      Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)&v54);
      v39 = *(__int64 (__fastcall **)(CAppInfo *__hidden, struct IShortcutInfo **))(*(_QWORD *)v38 + 32LL);
      if ( v39 == CAppInfo::GetPinnableShortcut )
        PinnableShortcut = CAppInfo::GetPinnableShortcut(v38, &v54);
      else
        PinnableShortcut = v39(v38, &v54);
      if ( PinnableShortcut >= 0 )
      {
        v14 = 1;
        v41 = *(__int64 (**)(void))(*(_QWORD *)v54 + 144LL);
        if ( (char *)v41 == (char *)CShortcutInfo::CreateFullIDList )
          FullIDList = (const ITEMIDLIST *)CShortcutInfo::CreateFullIDList(v54);
        else
          FullIDList = (const ITEMIDLIST *)v41();
        v43 = (ITEMIDLIST *)FullIDList;
        if ( !FullIDList )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3D7,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)0x8007000ELL);
          v9 = -2147024882;
          goto LABEL_57;
        }
        v44 = SHCreateItemFromIDList(FullIDList, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a3);
        v9 = v44;
        if ( v44 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x3D8,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v44);
LABEL_57:
          CoTaskMemFree(v43);
          Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)&v54);
          v22 = i;
          goto LABEL_61;
        }
        v65 = 0LL;
        CoTaskMemFree(v43);
      }
      Microsoft::WRL::ComPtr<IShortcutInfo>::InternalRelease((__int64 *)&v54);
    }
    if ( v14 )
      break;
  }
  v22 = i;
LABEL_59:
  v9 = -2147467259;
  if ( *a3 )
    v9 = 0;
LABEL_61:
  if ( v22 )
  {
    i = 0LL;
    (*(void (__fastcall **)(CAppInfo *))(*(_QWORD *)v22 + 16LL))(v22);
  }
LABEL_63:
  v45 = v55;
  if ( v55 )
  {
    v55 = 0LL;
    (*(void (__fastcall **)(struct IAppInfoEnumerator *))(*(_QWORD *)v45 + 16LL))(v45);
  }
LABEL_65:
  v46 = v56;
  if ( v56 )
  {
    v56 = 0LL;
    (*(void (__fastcall **)(CAppResolverDataLayer *))(*(_QWORD *)v46 + 16LL))(v46);
  }
  if ( v63 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v62);
  if ( v61 )
    free(Block);
  return v9;
}
