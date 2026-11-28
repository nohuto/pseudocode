/*
 * XREFs of ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1800E4388
 * Callers:
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x1800E4580 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 *     ?GetTileForAppId@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x180152080 (-GetTileForAppId@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 *     sub_1805AA470 @ 0x1805AA470 (sub_1805AA470.c)
 *     sub_1805AA568 @ 0x1805AA568 (sub_1805AA568.c)
 *     sub_1805AA970 @ 0x1805AA970 (sub_1805AA970.c)
 *     ?AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x1805AC2F0 (-AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ.c)
 *     ?OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@_N@Z @ 0x1805ACDF0 (-OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BE6D0 (--4-$ComPtr@UITilePropertyInfo@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800C9298 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??4?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E0F88 (--4-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E7FAC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800E7FCC (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800E7FFC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::EnsureTileDataLayerObjectsInitialized(
        TileDataLayerAppResolverReconciler *this)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rdx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v12 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 112, &SRWLock);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=(&v12, (__int64 *)this + 15);
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v10, (__int64 *)this + 16);
  Microsoft::WRL::ComPtr<ITilePropertyInfo>::operator=(&v11, (__int64 *)this + 17);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&SRWLock);
  if ( !v12 )
  {
    v5 = *((_QWORD *)this + 18);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v12);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v12);
    v3 = v6;
    if ( v6 < 0 )
    {
      v8 = 448LL;
      goto LABEL_23;
    }
    v2 = v10;
    goto LABEL_8;
  }
  v2 = v10;
  if ( !v10 )
    goto LABEL_9;
  if ( !v11 )
  {
LABEL_8:
    if ( v2 )
    {
LABEL_10:
      if ( v11
        || (Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11),
            v6 = VE_CreateApplicationInformation(L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App", &v11),
            v3 = v6,
            v6 >= 0) )
      {
        wil::srwlock::lock_exclusive((char *)this + 112, &SRWLock);
        if ( !*((_QWORD *)this + 15) )
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=((__int64 *)this + 15, &v12);
        if ( !*((_QWORD *)this + 16) )
          Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=((__int64 *)this + 16, &v10);
        if ( !*((_QWORD *)this + 17) )
          Microsoft::WRL::ComPtr<ITilePropertyInfo>::operator=((__int64 *)this + 17, &v11);
        if ( SRWLock )
          ReleaseSRWLockExclusive(SRWLock);
        goto LABEL_4;
      }
      v8 = 458LL;
LABEL_23:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v8,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v6,
        (int)SRWLock);
      goto LABEL_5;
    }
LABEL_9:
    v7 = *((_QWORD *)this + 18);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, &v10);
    v3 = v6;
    if ( v6 < 0 )
    {
      v8 = 453LL;
      goto LABEL_23;
    }
    goto LABEL_10;
  }
LABEL_4:
  v3 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v12);
  return v3;
}
