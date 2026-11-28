/*
 * XREFs of sub_1805AA470 @ 0x1805AA470
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_1957bacd695d97970baa30b9aac32d73_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805AE760 (-Run@-$CTaskWrapper@V_lambda_1957bacd695d97970baa30b9aac32d73_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBG@Z @ 0x1800E3238 (-UpdateJumpList@TileDataLayerAppResolverReconciler@@AEAAJPEBG@Z.c)
 *     ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x1800E4388 (-EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E7FAC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800E7FFC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall sub_1805AA470(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int updated; // eax
  RTL_SRWLOCK *v7[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = TileDataLayerAppResolverReconciler::EnsureTileDataLayerObjectsInitialized(*(TileDataLayerAppResolverReconciler **)a1);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1842LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v4,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_11;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 88LL) + 64LL))(*(_QWORD *)(*(_QWORD *)a1 + 88LL));
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1843LL;
    goto LABEL_7;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 104LL) + 64LL))(*(_QWORD *)(*(_QWORD *)a1 + 104LL));
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1844LL;
    goto LABEL_7;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockShared(*(_QWORD *)a1 + 112LL, (__int64)v7);
  updated = TileDataLayerAppResolverReconciler::UpdateJumpList(
              *(TileDataLayerAppResolverReconciler **)a1,
              *(const unsigned __int16 **)(a1 + 8));
  v3 = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x737,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)updated);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v7);
LABEL_11:
  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  return v3;
}
