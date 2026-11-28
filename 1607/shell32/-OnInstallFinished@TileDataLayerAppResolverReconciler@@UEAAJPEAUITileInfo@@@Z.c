/*
 * XREFs of ?OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x180028BD0
 * Callers:
 *     ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180027D8C (-OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z.c)
 * Callees:
 *     ?StartActivity@TAR_OnInstallFinished@AppResolverTelemetry@@QEAAXXZ @ 0x180028F68 (-StartActivity@TAR_OnInstallFinished@AppResolverTelemetry@@QEAAXXZ.c)
 *     ??1TAR_OnInstallFinished@AppResolverTelemetry@@QEAA@XZ @ 0x180029018 (--1TAR_OnInstallFinished@AppResolverTelemetry@@QEAA@XZ.c)
 *     ?SendChangeNotify@AppsFolderManager@@UEAAJPEBG@Z @ 0x180029050 (-SendChangeNotify@AppsFolderManager@@UEAAJPEBG@Z.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180038D64 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180039458 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x1800395AC (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?lock_shared@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B180 (-lock_shared@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SR.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800C48D4 (--0-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C497C (-Stop@-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::OnInstallFinished(
        TileDataLayerAppResolverReconciler *this,
        struct ITileInfo *a2)
{
  int AppUserModelId; // eax
  unsigned int v5; // ebx
  AppsFolderManager *v6; // rcx
  int (*v7)(AppsFolderManager *__hidden, const unsigned __int16 *); // rax
  int v8; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  PSRWLOCK SRWLock[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v13[80]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v14; // [rsp+80h] [rbp-80h] BYREF
  __int64 v15; // [rsp+88h] [rbp-78h]
  __int64 v16; // [rsp+90h] [rbp-70h]
  _QWORD v17[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v17);
  v17[0] = &AppResolverTelemetry::TAR_OnInstallFinished::`vftable';
  AppResolverTelemetry::TAR_OnInstallFinished::StartActivity((AppResolverTelemetry::TAR_OnInstallFinished *)v17);
  wil::srwlock::lock_shared((char *)this + 96, SRWLock);
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v13,
    a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v14);
  v15 = -1LL;
  v16 = -1LL;
  AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                     (TileDataLayerItemWrappers::TDLTileInfoHelper *)v13,
                     &v14);
  v5 = AppUserModelId;
  if ( AppUserModelId < 0 )
  {
    v10 = (unsigned int)AppUserModelId;
    v11 = 2405LL;
  }
  else
  {
    v6 = (AppsFolderManager *)*((_QWORD *)this + 21);
    v7 = *(int (**)(AppsFolderManager *__hidden, const unsigned __int16 *))(*(_QWORD *)v6 + 24LL);
    if ( v7 == AppsFolderManager::SendChangeNotify )
      v8 = AppsFolderManager::SendChangeNotify(v6, v14);
    else
      v8 = ((__int64 (__fastcall *)(AppsFolderManager *, unsigned __int16 *))v7)(v6, v14);
    v5 = v8;
    if ( v8 >= 0 )
    {
      wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((AppResolverTelemetry::TAR_RankChangedForItem *)v17);
      v5 = 0;
      goto LABEL_6;
    }
    v10 = (unsigned int)v8;
    v11 = 2406LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)v10,
    (int)SRWLock[0]);
LABEL_6:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v13);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v14);
  if ( SRWLock[0] )
    ReleaseSRWLockShared(SRWLock[0]);
  AppResolverTelemetry::TAR_OnInstallFinished::~TAR_OnInstallFinished((AppResolverTelemetry::TAR_OnInstallFinished *)v17);
  return v5;
}
