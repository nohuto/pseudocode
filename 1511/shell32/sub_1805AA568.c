/*
 * XREFs of sub_1805AA568 @ 0x1805AA568
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_260a8d05870a774fde29c0f7ede3ab9a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805AE770 (-Run@-$CTaskWrapper@V_lambda_260a8d05870a774fde29c0f7ede3ab9a_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRelevanceForItemFlags@@@Z @ 0x1800E3324 (-UpdateRelevanceForItem@TileDataLayerAppResolverReconciler@@AEAAJPEBGPEAUITileInfo@@W4UpdateRele.c)
 *     ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1800E4388 (-EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E7FAC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800E7FFC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1805AA568(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  TileDataLayerAppResolverReconciler *v5; // rax
  __int64 v6; // rdi
  int updated; // eax
  __int64 v8; // rdx
  RTL_SRWLOCK *v10; // [rsp+20h] [rbp-28h] BYREF
  struct ITileInfo *v11; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = TileDataLayerAppResolverReconciler::EnsureTileDataLayerObjectsInitialized(*(TileDataLayerAppResolverReconciler **)a1);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 88LL) + 64LL))(*(_QWORD *)(*(_QWORD *)a1 + 88LL));
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 1805LL;
      goto LABEL_5;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockShared(*(_QWORD *)a1 + 112LL, (__int64)&v10);
    v5 = *(TileDataLayerAppResolverReconciler **)a1;
    v11 = 0LL;
    v6 = *((_QWORD *)v5 + 11);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
    if ( (*(int (__fastcall **)(__int64, _QWORD, struct ITileInfo **))(*(_QWORD *)v6 + 40LL))(
           v6,
           *(_QWORD *)(a1 + 8),
           &v11) >= 0
      || (Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11),
          updated = (*(__int64 (__fastcall **)(__int64, _QWORD, struct ITileInfo **))(*(_QWORD *)(*(_QWORD *)a1 + 32LL)
                                                                                    + 32LL))(
                      *(_QWORD *)a1 + 32LL,
                      *(_QWORD *)(a1 + 8),
                      &v11),
          v3 = updated,
          updated >= 0) )
    {
      updated = TileDataLayerAppResolverReconciler::UpdateRelevanceForItem(
                  *(TileDataLayerAppResolverReconciler **)a1,
                  *(const WCHAR **)(a1 + 8),
                  v11,
                  *(_BYTE *)(a1 + 16) != 0);
      v3 = updated;
      if ( updated >= 0 )
      {
        v3 = 0;
        goto LABEL_13;
      }
      v8 = 1814LL;
    }
    else
    {
      v8 = 1811LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)updated);
LABEL_13:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v11);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v10);
    goto LABEL_14;
  }
  v4 = 1804LL;
LABEL_5:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v4,
    (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
    (const char *)(unsigned int)v2);
LABEL_14:
  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  return v3;
}
