/*
 * XREFs of ?GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800F79D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z @ 0x1800A5610 (-GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppResolverDataLayer@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A5B30 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppResolverDataLayer@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ?FindLauncherShortcutForAppID@CAppResolverDataLayer@@UEAAJPEBGPEAPEAUIShortcutInfo@@@Z @ 0x1800A5C30 (-FindLauncherShortcutForAppID@CAppResolverDataLayer@@UEAAJPEBGPEAPEAUIShortcutInfo@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6230 (-Release@-$RuntimeClass@U-$InterfaceList@UIShortcutInfo@@VNil@Details@WRL@Microsoft@@@Details@WR.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F6128 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 *     SHCreateItemInKnownFolder @ 0x1801118D0 (SHCreateItemInKnownFolder.c)
 *     ?Create@AppResolverTelemetry@@IEAAXXZ @ 0x180113194 (-Create@AppResolverTelemetry@@IEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     atexit @ 0x18016635C (atexit.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022940C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::GetItem(
        __int64 a1,
        char a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        void **a5)
{
  char v7; // si
  __int64 v9; // rbx
  DWORD CurrentThreadId; // esi
  unsigned __int64 v11; // rdi
  _QWORD *i; // rcx
  signed __int64 v13; // rax
  __int64 (__fastcall *v14)(CAppResolverCacheManager *, struct IAppResolverDataLayer **); // rdi
  int DataLayerInstance; // eax
  HRESULT v16; // ebx
  __int64 (__fastcall *v17)(CAppResolverDataLayer *, const unsigned __int16 *, struct IShortcutInfo **); // rdi
  int LauncherShortcutForAppID; // eax
  struct IShortcutInfo *v19; // rdi
  CAppResolverDataLayer *v20; // rdi
  __int64 (__fastcall *v21)(volatile signed __int32 *); // rsi
  _QWORD **v22; // rax
  _QWORD *v23; // rcx
  int PropStoreForLauncherItem; // eax
  __int64 (__fastcall *v26)(volatile signed __int32 *); // rsi
  int v27; // eax
  int ppv; // [rsp+20h] [rbp-81h]
  LPVOID Context; // [rsp+38h] [rbp-69h] BYREF
  CAppResolverDataLayer *v31; // [rsp+40h] [rbp-61h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-59h] BYREF
  struct IShortcutInfo *v33; // [rsp+50h] [rbp-51h] BYREF
  BOOL fPending; // [rsp+58h] [rbp-49h] BYREF
  int v35; // [rsp+60h] [rbp-41h] BYREF
  const char *v36; // [rsp+68h] [rbp-39h]
  void *Block; // [rsp+70h] [rbp-31h]
  char v38; // [rsp+78h] [rbp-29h]
  _QWORD v39[2]; // [rsp+80h] [rbp-21h] BYREF
  _QWORD *v40; // [rsp+90h] [rbp-11h]
  DWORD v41; // [rsp+98h] [rbp-9h]
  int *v42; // [rsp+A0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  v7 = a2;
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
  v35 = 0;
  Block = 0LL;
  v39[0] = 0LL;
  v40 = 0LL;
  v41 = 0;
  v9 = wil::details::g_pThreadFailureCallbacks;
  v36 = "AppResolver_GetItem";
  v39[1] = Context;
  v42 = &v35;
  v38 = 0;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    CurrentThreadId = GetCurrentThreadId();
    v11 = CurrentThreadId % 0x14uLL;
    for ( i = *(_QWORD **)(v9 + 8 * v11); i; i = (_QWORD *)i[2] )
    {
      if ( *((_DWORD *)i + 2) == CurrentThreadId )
        goto LABEL_13;
    }
    i = malloc(0x18uLL);
    if ( i )
    {
      *i = 0LL;
      i[2] = 0LL;
      *((_DWORD *)i + 2) = CurrentThreadId;
      _m_prefetchw((const void *)(v9 + 8 * v11));
      do
      {
        v13 = *(_QWORD *)(v9 + 8 * v11);
        i[2] = v13;
      }
      while ( v13 != _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 8 * v11), (signed __int64)i, v13) );
LABEL_13:
      v7 = a2;
      goto LABEL_14;
    }
    v7 = a2;
  }
  i = 0LL;
LABEL_14:
  v39[0] = i;
  if ( i )
  {
    v40 = (_QWORD *)*i;
    *i = v39;
    v41 = GetCurrentThreadId();
  }
  *a5 = 0LL;
  if ( !a3 )
  {
    v16 = -2147024809;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x347,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)0x80070057LL,
      ppv);
    goto LABEL_29;
  }
  v31 = 0LL;
  v14 = *(__int64 (__fastcall **)(CAppResolverCacheManager *, struct IAppResolverDataLayer **))(**(_QWORD **)(a1 + 88)
                                                                                              + 24LL);
  if ( v14 == CAppResolverCacheManager::GetDataLayerInstance )
    DataLayerInstance = CAppResolverCacheManager::GetDataLayerInstance(*(CAppResolverCacheManager **)(a1 + 88), &v31);
  else
    DataLayerInstance = v14(*(CAppResolverCacheManager **)(a1 + 88), &v31);
  v16 = DataLayerInstance;
  if ( DataLayerInstance >= 0 )
  {
    v33 = 0LL;
    v17 = *(__int64 (__fastcall **)(CAppResolverDataLayer *, const unsigned __int16 *, struct IShortcutInfo **))(*(_QWORD *)v31 + 64LL);
    if ( v17 == CAppResolverDataLayer::FindLauncherShortcutForAppID )
      LauncherShortcutForAppID = CAppResolverDataLayer::FindLauncherShortcutForAppID(v31, a3, &v33);
    else
      LauncherShortcutForAppID = v17(v31, a3, &v33);
    if ( LauncherShortcutForAppID >= 0 )
    {
      PropStoreForLauncherItem = CAppResolver::_CreatePropStoreForLauncherItem(
                                   (CAppResolver *)(a1 - 24),
                                   v31,
                                   v33,
                                   a4,
                                   a5);
      v16 = PropStoreForLauncherItem;
      if ( PropStoreForLauncherItem < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x34D,
          (unsigned int)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)PropStoreForLauncherItem,
          ppv);
LABEL_25:
        v19 = v33;
        if ( v33 )
        {
          v33 = 0LL;
          v26 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL);
          if ( v26 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
            Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShortcutInfo,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((volatile signed __int32 *)v19);
          else
            v26((volatile signed __int32 *)v19);
        }
        goto LABEL_26;
      }
    }
    else
    {
      if ( (v7 & 1) != 0 )
      {
        v16 = -2147023728;
        goto LABEL_25;
      }
      *(_QWORD *)SecuritySet = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
      v16 = SHCreateItemInKnownFolder(
              &FOLDERID_AppsFolder,
              0x4000u,
              a3,
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              (void **)SecuritySet);
      if ( v16 < 0 )
        goto LABEL_45;
      v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct _GUID *, void **))(**(_QWORD **)SecuritySet + 64LL))(
              *(_QWORD *)SecuritySet,
              0LL,
              a4,
              a5);
      v16 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x359,
          (unsigned int)"shell\\shell32\\appresolver.cpp",
          (const char *)(unsigned int)v27,
          ppv);
LABEL_45:
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
        goto LABEL_25;
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)SecuritySet);
    }
    v16 = 0;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x349,
    (unsigned int)"shell\\shell32\\appresolver.cpp",
    (const char *)(unsigned int)DataLayerInstance,
    ppv);
LABEL_26:
  v20 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    v21 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL);
    if ( v21 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayer,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppResolverDataLayer,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((volatile signed __int32 *)v20);
    else
      v21((volatile signed __int32 *)v20);
  }
LABEL_29:
  if ( v41 )
  {
    if ( v41 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x779,
        (unsigned int)"internal\\sdk\\inc\\wil\\result.h",
        (const char *)0x8007029CLL,
        ppv);
    v41 = 0;
    v22 = (_QWORD **)v39[0];
    while ( 1 )
    {
      v23 = *v22;
      if ( !*v22 )
        break;
      if ( v23 == v39 )
      {
        *v22 = v40;
        break;
      }
      v22 = (_QWORD **)(v23 + 2);
      v39[0] = v23 + 2;
    }
    v39[0] = 0LL;
  }
  if ( v38 )
    free(Block);
  return (unsigned int)v16;
}
