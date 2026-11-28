/*
 * XREFs of ?GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800F16E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1Completer@?$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ @ 0x180087F78 (--1Completer@-$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800A1D90 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?GetEnumFilter@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverEnumFilter@@@Z @ 0x1800F9C80 (-GetEnumFilter@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverEnumFilter@@@Z.c)
 *     ?GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z @ 0x1800F9CC0 (-GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverDataLayer@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800FAE90 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverDataLayer@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?FindLauncherShortcutForAppID@CAppResolverDataLayer@@UEAAJPEBGPEAPEAUIShortcutInfo@@@Z @ 0x1800FAFA0 (-FindLauncherShortcutForAppID@CAppResolverDataLayer@@UEAAJPEBGPEAPEAUIShortcutInfo@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800FB210 (-Release@-$RuntimeClass@U-$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WR.c)
 *     ?PopulatePropertyStore@CShortcutInfo@@UEAAJPEAUIPropertyStore@@@Z @ 0x1800FB370 (-PopulatePropertyStore@CShortcutInfo@@UEAAJPEAUIPropertyStore@@@Z.c)
 *     ?GetRestrictionIndex@CShortcutInfo@@UEAAIXZ @ 0x1800FB390 (-GetRestrictionIndex@CShortcutInfo@@UEAAIXZ.c)
 *     SHCreateItemInKnownFolder @ 0x1800FBB40 (SHCreateItemInKnownFolder.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverEnumFilter@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180125D40 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverEnumFilter@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ?IsAppRestricted@CAppEnumFilter@@UEAA_NI@Z @ 0x180125DC0 (-IsAppRestricted@CAppEnumFilter@@UEAA_NI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180269CE0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::GetItem(__int64 a1, char a2, const unsigned __int16 *a3, __int64 a4, _QWORD *a5)
{
  __int64 v9; // rdi
  DWORD CurrentThreadId; // ebx
  signed __int64 *v11; // rdi
  signed __int64 v12; // rcx
  CAppResolverCacheManager *v13; // rcx
  __int64 (__fastcall *v14)(CAppResolverCacheManager *__hidden, struct IAppResolverDataLayer **); // rax
  int DataLayerInstance; // eax
  HRESULT v16; // ebx
  int (*v17)(CAppResolverDataLayer *__hidden, const unsigned __int16 *, struct IShortcutInfo **); // rax
  int LauncherShortcutForAppID; // eax
  CShortcutInfo *v19; // rdi
  __int64 v20; // rbx
  unsigned __int64 v21; // rsi
  signed __int64 v22; // rcx
  signed __int64 *v23; // rbx
  CAppResolverCacheManager *v24; // rcx
  __int64 (__fastcall *v25)(CAppResolverCacheManager *__hidden, struct IAppResolverEnumFilter **); // rax
  int EnumFilter; // eax
  CAppEnumFilter *v27; // rbx
  unsigned int (__fastcall *v28)(CShortcutInfo *__hidden); // rax
  unsigned int RestrictionIndex; // eax
  __int64 v30; // rdx
  bool (__fastcall *v31)(CAppEnumFilter *__hidden, unsigned int); // rax
  bool IsAppRestricted; // al
  HRESULT v33; // eax
  int (*v34)(CShortcutInfo *__hidden, struct IPropertyStore *); // rax
  int v35; // eax
  void *v36; // rcx
  struct IAppResolverEnumFilter *v37; // rcx
  void (*v38)(void); // rax
  _QWORD *v39; // rcx
  _QWORD *v40; // rax
  CShortcutInfo *v41; // rcx
  void (*v42)(void); // rax
  CAppResolverDataLayer *v43; // rcx
  void (*v44)(void); // rax
  _QWORD *v45; // rcx
  _QWORD *v46; // rax
  HANDLE ProcessHeap; // rax
  _DWORD *v49; // rax
  signed __int64 v50; // rax
  int v51; // eax
  HANDLE v52; // rax
  _DWORD *v53; // rax
  signed __int64 v54; // rax
  __int64 v55; // rdx
  unsigned __int64 v56; // r9
  int v57; // [rsp+20h] [rbp-E0h]
  _RTL_RUN_ONCE *v58; // [rsp+30h] [rbp-D0h] BYREF
  int v59; // [rsp+38h] [rbp-C8h]
  _RTL_RUN_ONCE *v60; // [rsp+40h] [rbp-C0h] BYREF
  int v61; // [rsp+48h] [rbp-B8h]
  LPVOID Context; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v63; // [rsp+58h] [rbp-A8h] BYREF
  struct IAppResolverEnumFilter *v64; // [rsp+60h] [rbp-A0h] BYREF
  void *ppv; // [rsp+68h] [rbp-98h] BYREF
  void *v66; // [rsp+70h] [rbp-90h] BYREF
  CShortcutInfo *v67; // [rsp+78h] [rbp-88h] BYREF
  CAppResolverDataLayer *v68; // [rsp+80h] [rbp-80h] BYREF
  BOOL fPending; // [rsp+88h] [rbp-78h] BYREF
  BOOL v70; // [rsp+8Ch] [rbp-74h] BYREF
  void *v71[2]; // [rsp+90h] [rbp-70h] BYREF
  void *Block; // [rsp+A0h] [rbp-60h]
  char v73; // [rsp+A8h] [rbp-58h]
  _QWORD v74[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v75; // [rsp+C0h] [rbp-40h]
  DWORD v76; // [rsp+C8h] [rbp-38h]
  void **v77; // [rsp+D0h] [rbp-30h]
  int v78; // [rsp+E0h] [rbp-20h] BYREF
  const char *v79; // [rsp+E8h] [rbp-18h]
  void *v80; // [rsp+F0h] [rbp-10h]
  char v81; // [rsp+F8h] [rbp-8h]
  _QWORD v82[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v83; // [rsp+110h] [rbp+10h]
  DWORD v84; // [rsp+118h] [rbp+18h]
  int *v85; // [rsp+120h] [rbp+20h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_1806BE0D0 = (__int64)&AppResolverTelemetry::`vftable';
    v58 = &`AppResolverTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1806BE0D0;
    v59 = 0;
    wil::details::static_lazy<AppResolverTelemetry>::Completer::~Completer((__int64)&v58);
  }
  v9 = wil::details::g_pThreadFailureCallbacks;
  v79 = "AppResolver_GetItem";
  v82[1] = Context;
  v85 = &v78;
  v81 = 0;
  v78 = 0;
  v80 = 0LL;
  v82[0] = 0LL;
  v83 = 0LL;
  v84 = 0;
  if ( !wil::details::g_pThreadFailureCallbacks )
    goto LABEL_82;
  CurrentThreadId = GetCurrentThreadId();
  v11 = (signed __int64 *)(v9 + 8 * (CurrentThreadId % 0xAuLL));
  v12 = *v11;
  if ( !*v11 )
  {
LABEL_71:
    ProcessHeap = GetProcessHeap();
    v49 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
    v12 = (signed __int64)v49;
    if ( v49 )
    {
      v49[2] = CurrentThreadId;
      *((_QWORD *)v49 + 2) = 0LL;
      *(_QWORD *)v49 = 0LL;
      _m_prefetchw(v11);
      do
      {
        v50 = *v11;
        *(_QWORD *)(v12 + 16) = *v11;
      }
      while ( v50 != _InterlockedCompareExchange64(v11, v12, v50) );
      goto LABEL_8;
    }
LABEL_82:
    v12 = 0LL;
    goto LABEL_8;
  }
  while ( *(_DWORD *)(v12 + 8) != CurrentThreadId )
  {
    v12 = *(_QWORD *)(v12 + 16);
    if ( !v12 )
      goto LABEL_71;
  }
LABEL_8:
  v82[0] = v12;
  if ( v12 )
  {
    v83 = *(_QWORD *)v12;
    *(_QWORD *)v12 = v82;
    v84 = GetCurrentThreadId();
  }
  *a5 = 0LL;
  if ( !a3 )
  {
    v16 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29B,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)0x80070057LL);
    goto LABEL_60;
  }
  v13 = *(CAppResolverCacheManager **)(a1 + 72);
  v68 = 0LL;
  v14 = *(__int64 (__fastcall **)(CAppResolverCacheManager *__hidden, struct IAppResolverDataLayer **))(*(_QWORD *)v13 + 24LL);
  if ( v14 == CAppResolverCacheManager::GetDataLayerInstance )
    DataLayerInstance = CAppResolverCacheManager::GetDataLayerInstance(v13, &v68);
  else
    DataLayerInstance = v14(v13, &v68);
  v16 = DataLayerInstance;
  if ( DataLayerInstance >= 0 )
  {
    v67 = 0LL;
    v17 = *(int (**)(CAppResolverDataLayer *__hidden, const unsigned __int16 *, struct IShortcutInfo **))(*(_QWORD *)v68 + 64LL);
    if ( v17 == CAppResolverDataLayer::FindLauncherShortcutForAppID )
      LauncherShortcutForAppID = CAppResolverDataLayer::FindLauncherShortcutForAppID(v68, a3, &v67);
    else
      LauncherShortcutForAppID = ((__int64 (__fastcall *)(CAppResolverDataLayer *, const unsigned __int16 *, CShortcutInfo **))v17)(
                                   v68,
                                   a3,
                                   &v67);
    if ( LauncherShortcutForAppID < 0 )
    {
      if ( (a2 & 1) != 0 )
      {
        v16 = -2147023728;
        goto LABEL_54;
      }
      v66 = 0LL;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v66);
      v16 = SHCreateItemInKnownFolder(
              &FOLDERID_AppsFolder,
              0x4000u,
              a3,
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              &v66);
      if ( v16 >= 0 )
      {
        v51 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, _QWORD *))(*(_QWORD *)v66 + 64LL))(v66, 0LL, a4, a5);
        v16 = v51;
        if ( v51 >= 0 )
        {
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v66);
          goto LABEL_53;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2AD,
          (__int64)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v51);
      }
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v66);
LABEL_54:
      v41 = v67;
      if ( v67 )
      {
        v67 = 0LL;
        v42 = *(void (**)(void))(*(_QWORD *)v41 + 16LL);
        if ( (char *)v42 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v41);
        else
          v42();
      }
      goto LABEL_57;
    }
    v19 = v67;
    if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
      atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &v70, &v63);
    if ( v70 )
    {
      v60 = &`AppResolverTelemetry::Instance'::`2'::wrapper;
      v63 = &qword_1806BE0D0;
      v61 = 0;
      qword_1806BE0D0 = (__int64)&AppResolverTelemetry::`vftable';
      wil::details::static_lazy<AppResolverTelemetry>::Completer::~Completer((__int64)&v60);
    }
    v20 = wil::details::g_pThreadFailureCallbacks;
    v74[1] = v63;
    v77 = v71;
    v73 = 0;
    LODWORD(v71[0]) = 0;
    v71[1] = "AppResolver_CreatePropStoreForLauncherItem";
    Block = 0LL;
    v74[0] = 0LL;
    v75 = 0LL;
    v76 = 0;
    if ( wil::details::g_pThreadFailureCallbacks )
    {
      v21 = GetCurrentThreadId();
      v22 = *(_QWORD *)(v20 + 8 * (v21 % 0xA));
      v23 = (signed __int64 *)(v20 + 8 * (v21 % 0xA));
      if ( v22 )
      {
        while ( *(_DWORD *)(v22 + 8) != (_DWORD)v21 )
        {
          v22 = *(_QWORD *)(v22 + 16);
          if ( !v22 )
            goto LABEL_87;
        }
LABEL_24:
        v74[0] = v22;
        if ( v22 )
        {
          v75 = *(_QWORD *)v22;
          *(_QWORD *)v22 = v74;
          v76 = GetCurrentThreadId();
        }
        *a5 = 0LL;
        v24 = *(CAppResolverCacheManager **)(a1 + 72);
        v64 = 0LL;
        v25 = *(__int64 (__fastcall **)(CAppResolverCacheManager *__hidden, struct IAppResolverEnumFilter **))(*(_QWORD *)v24 + 32LL);
        if ( v25 == CAppResolverCacheManager::GetEnumFilter )
          EnumFilter = CAppResolverCacheManager::GetEnumFilter(v24, &v64);
        else
          EnumFilter = v25(v24, &v64);
        v16 = EnumFilter;
        if ( EnumFilter < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2DD,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)EnumFilter);
          goto LABEL_103;
        }
        v27 = v64;
        v28 = *(unsigned int (__fastcall **)(CShortcutInfo *__hidden))(*(_QWORD *)v19 + 72LL);
        if ( v28 == CShortcutInfo::GetRestrictionIndex )
          RestrictionIndex = CShortcutInfo::GetRestrictionIndex(v19);
        else
          RestrictionIndex = v28(v19);
        v30 = RestrictionIndex;
        v31 = *(bool (__fastcall **)(CAppEnumFilter *__hidden, unsigned int))(*(_QWORD *)v27 + 32LL);
        if ( v31 == CAppEnumFilter::IsAppRestricted )
          IsAppRestricted = CAppEnumFilter::IsAppRestricted(v27, v30);
        else
          IsAppRestricted = v31(v27, v30);
        if ( IsAppRestricted )
        {
          v16 = -2147467259;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2DE,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)0x80004005LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v64);
          wil::ActivityThreadWatcher::~ActivityThreadWatcher(v71);
LABEL_104:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2A1,
            (__int64)"shell\\shell32\\appresolver.cpp",
            (const char *)(unsigned int)v16);
          goto LABEL_54;
        }
        ppv = 0LL;
        v33 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
        v16 = v33;
        if ( v33 < 0 )
        {
          v55 = 736LL;
        }
        else
        {
          v34 = *(int (**)(CShortcutInfo *__hidden, struct IPropertyStore *))(*(_QWORD *)v19 + 160LL);
          if ( v34 == CShortcutInfo::PopulatePropertyStore )
            v35 = CShortcutInfo::PopulatePropertyStore(v19, (struct IPropertyStore *)ppv);
          else
            v35 = ((__int64 (__fastcall *)(CShortcutInfo *, void *))v34)(v19, ppv);
          v16 = v35;
          if ( v35 < 0 )
          {
            v56 = (unsigned int)v35;
            v55 = 737LL;
LABEL_102:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v55,
              (__int64)"shell\\shell32\\appresolver.cpp",
              (const char *)v56);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
LABEL_103:
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v64);
            wil::ActivityThreadWatcher::~ActivityThreadWatcher(v71);
            if ( v16 < 0 )
              goto LABEL_104;
LABEL_53:
            v16 = 0;
            goto LABEL_54;
          }
          v33 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a4, a5);
          v16 = v33;
          if ( v33 >= 0 )
          {
            v36 = ppv;
            if ( ppv )
            {
              ppv = 0LL;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v36 + 16LL))(v36);
            }
            v37 = v64;
            if ( v64 )
            {
              v64 = 0LL;
              v38 = *(void (**)(void))(*(_QWORD *)v37 + 16LL);
              if ( (char *)v38 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverEnumFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverEnumFilter,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
              else
                v38();
            }
            if ( v76 )
            {
              if ( v76 != GetCurrentThreadId() )
                wil::details::in1diag3::Log_Hr(
                  retaddr,
                  (void *)0x3AF,
                  (unsigned int)"internal\\sdk\\inc\\wil/result.h",
                  (const char *)0x8007029CLL,
                  v57);
              v39 = (_QWORD *)v74[0];
              v76 = 0;
              v40 = *(_QWORD **)v74[0];
              if ( *(_QWORD *)v74[0] )
              {
                while ( v40 != v74 )
                {
                  v39 = v40 + 2;
                  v74[0] = v40 + 2;
                  v40 = (_QWORD *)v40[2];
                  if ( !v40 )
                    goto LABEL_50;
                }
                *v39 = v75;
              }
LABEL_50:
              v74[0] = 0LL;
            }
            if ( v73 )
              free(Block);
            goto LABEL_53;
          }
          v55 = 738LL;
        }
        v56 = (unsigned int)v33;
        goto LABEL_102;
      }
LABEL_87:
      v52 = GetProcessHeap();
      v53 = HeapAlloc(v52, 0, 0x18uLL);
      v22 = (signed __int64)v53;
      if ( v53 )
      {
        *(_QWORD *)v53 = 0LL;
        v53[2] = v21;
        *((_QWORD *)v53 + 2) = 0LL;
        _m_prefetchw(v23);
        do
        {
          v54 = *v23;
          *(_QWORD *)(v22 + 16) = *v23;
        }
        while ( v54 != _InterlockedCompareExchange64(v23, v22, v54) );
        goto LABEL_24;
      }
    }
    v22 = 0LL;
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x29D,
    (__int64)"shell\\shell32\\appresolver.cpp",
    (const char *)(unsigned int)DataLayerInstance);
LABEL_57:
  v43 = v68;
  if ( v68 )
  {
    v68 = 0LL;
    v44 = *(void (**)(void))(*(_QWORD *)v43 + 16LL);
    if ( (char *)v44 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayer,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayer,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      v44();
  }
LABEL_60:
  if ( v84 )
  {
    if ( v84 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3AF,
        (unsigned int)"internal\\sdk\\inc\\wil/result.h",
        (const char *)0x8007029CLL,
        v57);
    v45 = (_QWORD *)v82[0];
    v84 = 0;
    v46 = *(_QWORD **)v82[0];
    if ( *(_QWORD *)v82[0] )
    {
      while ( v46 != v82 )
      {
        v45 = v46 + 2;
        v82[0] = v46 + 2;
        v46 = (_QWORD *)v46[2];
        if ( !v46 )
          goto LABEL_66;
      }
      *v45 = v83;
    }
LABEL_66:
    v82[0] = 0LL;
  }
  if ( v81 )
    free(v80);
  return (unsigned int)v16;
}
