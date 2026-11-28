/*
 * XREFs of ?EnsureTileDataLayerObjectsInitialized@TileDataLayerAppResolverReconciler@@AEAAJXZ @ 0x180038588
 * Callers:
 *     ?GetTileForAppId@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z @ 0x180038170 (-GetTileForAppId@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAPEAUITileInfo@@@Z.c)
 *     ?Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverDataLayerManager@@W4ReconciliationFlags@@@Z @ 0x180038260 (-Reconcile@TileDataLayerAppResolverReconciler@@UEAAJPEAUIAppResolverDataLayer@@PEAUIAppResolverD.c)
 *     _lambda_a1c42671c329139d4c753db45b76f447_::operator() @ 0x18003A894 (_lambda_a1c42671c329139d4c753db45b76f447_--operator().c)
 *     _lambda_0e9a4d9f7741092d9588b6c6c621e66e_::operator() @ 0x180085360 (_lambda_0e9a4d9f7741092d9588b6c6c621e66e_--operator().c)
 *     _lambda_f532b821b2f5958de18c992cecb38fec_::operator() @ 0x1805737BC (_lambda_f532b821b2f5958de18c992cecb38fec_--operator().c)
 *     ?AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x180573A30 (-AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ.c)
 *     ?OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@_N@Z @ 0x180574BB0 (-OnAppUpdated@TileDataLayerAppResolverReconciler@@UEAAJPEBGPEAUIShortcutInfo@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003A708 (--4-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18003A75C (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TileDataLayerAppResolverReconciler::EnsureTileDataLayerObjectsInitialized(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // r14
  __int64 v3; // rax
  unsigned int v4; // ebx
  PVOID Ptr; // rbx
  int v7; // eax
  PVOID v8; // rbx
  __int64 v9; // rdx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v13 = 0LL;
  v1 = this + 19;
  v12 = 0LL;
  v11 = 0LL;
  AcquireSRWLockShared(this + 19);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=(&v13, &this[20]);
  Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v12, &this[21]);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=(&v11, &this[22]);
  if ( v1 )
    ReleaseSRWLockShared(v1);
  if ( !v13 )
  {
    Ptr = this[23].Ptr;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v13);
    v7 = (*(__int64 (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 24LL))(Ptr, &v13);
    v4 = v7;
    if ( v7 < 0 )
    {
      v9 = 472LL;
      goto LABEL_25;
    }
    v3 = v12;
    goto LABEL_10;
  }
  v3 = v12;
  if ( !v12 )
    goto LABEL_11;
  if ( !v11 )
  {
LABEL_10:
    if ( v3 )
    {
LABEL_12:
      if ( v11
        || (Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v11),
            v7 = VE_CreateApplicationInformation(L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App", &v11),
            v4 = v7,
            v7 >= 0) )
      {
        wil::srwlock::lock_exclusive(v1, &SRWLock);
        if ( !this[20].Ptr )
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=(&this[20], &v13);
        if ( !this[21].Ptr )
          Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&this[21], &v12);
        if ( !this[22].Ptr )
          Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=(&this[22], &v11);
        if ( SRWLock )
          ReleaseSRWLockExclusive(SRWLock);
        goto LABEL_6;
      }
      v9 = 482LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (unsigned int)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
        (const char *)(unsigned int)v7,
        (int)SRWLock);
      goto LABEL_7;
    }
LABEL_11:
    v8 = this[23].Ptr;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v12);
    v7 = (*(__int64 (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, &v12);
    v4 = v7;
    if ( v7 < 0 )
    {
      v9 = 477LL;
      goto LABEL_25;
    }
    goto LABEL_12;
  }
LABEL_6:
  v4 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v13);
  return v4;
}
