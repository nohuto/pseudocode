/*
 * XREFs of ?OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x180003220
 * Callers:
 *     ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180002910 (-OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z.c)
 * Callees:
 *     ??1TAR_OnInstallFinished@AppResolverTelemetry@@QEAA@XZ @ 0x180003CA8 (--1TAR_OnInstallFinished@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?SendChangeNotify@AppsFolderManager@@UEAAJPEBG@Z @ 0x180003CE0 (-SendChangeNotify@AppsFolderManager@@UEAAJPEBG@Z.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AA658 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800AC10C (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800E55C8 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1800E589C (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800E6010 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E7FAC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800E7FFC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1801121B0 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180165A34 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::OnInstallFinished(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2)
{
  struct AppResolverTelemetry *v4; // rax
  const struct _TlgProvider_t *v5; // rbx
  int AppUserModelId; // eax
  unsigned int v7; // ebx
  AppsFolderManager *v8; // rbx
  int (*v9)(AppsFolderManager *__hidden, const unsigned __int16 *); // rdi
  int v10; // eax
  DWORD CurrentThreadId; // eax
  const GUID *v13; // rax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int cData; // [rsp+28h] [rbp-E0h]
  __int64 v17; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v18; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+48h] [rbp-C0h]
  __int64 v20; // [rsp+50h] [rbp-B8h]
  _QWORD v21[6]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+88h] [rbp-80h]
  _BYTE pData[32]; // [rsp+198h] [rbp+90h] BYREF
  __int64 *v24; // [rsp+1B8h] [rbp+B0h]
  int v25; // [rsp+1C0h] [rbp+B8h]
  int v26; // [rsp+1C4h] [rbp+BCh]
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v4 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    v21,
    *((_QWORD *)v4 + 1),
    "TAR_OnInstallFinished");
  v21[0] = &AppResolverTelemetry::TAR_OnInstallFinished::`vftable';
  wil::ActivityBase<1,35184372088832,5>::zInternalStart(v21);
  v5 = *(const struct _TlgProvider_t **)(v22 + 40);
  if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v22 + 40), 0x200000000000uLL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v26 = 0;
    LODWORD(v17) = CurrentThreadId;
    v24 = &v17;
    v25 = 4;
    v13 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(v21);
    TlgWrite(v5, &unk_18064C4E6, (LPCGUID)(v22 + 8), v13, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread(v21);
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 56, &v17);
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)pData,
    a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
  v19 = -1LL;
  v20 = -1LL;
  AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)pData,
                     &v18);
  v7 = AppUserModelId;
  if ( AppUserModelId < 0 )
  {
    v14 = (unsigned int)AppUserModelId;
    v15 = 2187LL;
LABEL_13:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)v14,
      cData);
    goto LABEL_9;
  }
  v8 = (AppsFolderManager *)*((_QWORD *)this + 16);
  v9 = *(int (**)(AppsFolderManager *__hidden, const unsigned __int16 *))(*(_QWORD *)v8 + 24LL);
  if ( v9 == AppsFolderManager::SendChangeNotify )
    v10 = AppsFolderManager::SendChangeNotify(v8, v18);
  else
    v10 = ((__int64 (__fastcall *)(AppsFolderManager *, unsigned __int16 *))v9)(v8, v18);
  v7 = v10;
  if ( v10 < 0 )
  {
    v14 = (unsigned int)v10;
    v15 = 2188LL;
    goto LABEL_13;
  }
  wil::ActivityBase<1,35184372088832,5>::Stop(v21, 0LL);
  v7 = 0;
LABEL_9:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)pData);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v17);
  AppResolverTelemetry::TAR_OnInstallFinished::~TAR_OnInstallFinished((AppResolverTelemetry::TAR_OnInstallFinished *)v21);
  return v7;
}
