/*
 * XREFs of ?Stop@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C497C
 * Callers:
 *     ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180027D8C (-OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z.c)
 *     ?OnUnknownUninstallFinished@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x180028AC0 (-OnUnknownUninstallFinished@TileDataLayerAppResolverReconciler@@UEAAJXZ.c)
 *     ?OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x180028BD0 (-OnInstallFinished@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 *     ?RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG_N@Z @ 0x180037930 (-RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG_N@Z.c)
 *     ?JumplistChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z @ 0x180037A80 (-JumplistChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG@Z.c)
 *     _lambda_f532b821b2f5958de18c992cecb38fec_::operator() @ 0x1805737BC (_lambda_f532b821b2f5958de18c992cecb38fec_--operator().c)
 *     ?AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ @ 0x180573A30 (-AllRanksHaveChanged@TileDataLayerAppResolverReconciler@@UEAAJXZ.c)
 *     ?OnAllAppsTileAdded@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x1805749A0 (-OnAllAppsTileAdded@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 *     ?OnAllAppsTileRemoved@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z @ 0x180574AC0 (-OnAllAppsTileRemoved@TileDataLayerAppResolverReconciler@@UEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003B1B0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     ?ReportStopActivity@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800C479C (-ReportStopActivity@-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800FA04C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        AppResolverTelemetry::TAR_RankChangedForItem *this)
{
  PSRWLOCK *p_SRWLock; // rax
  char v3; // si
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // r8
  int v6; // eax
  int v7; // r14d
  int v8; // eax
  bool v9; // si
  RTL_SRWLOCK *v10; // rcx
  const struct _TlgProvider_t *v11; // rbx
  DWORD CurrentThreadId; // eax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-19h] BYREF
  PSRWLOCK v14; // [rsp+38h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  PSRWLOCK *v16; // [rsp+60h] [rbp+17h]
  int v17; // [rsp+68h] [rbp+1Fh]
  int v18; // [rsp+6Ch] [rbp+23h]
  PSRWLOCK *v19; // [rsp+70h] [rbp+27h]
  int v20; // [rsp+78h] [rbp+2Fh]
  int v21; // [rsp+7Ch] [rbp+33h]

  LODWORD(SRWLock) = 0;
  if ( *((_QWORD *)this + 38) )
  {
    v10 = (RTL_SRWLOCK *)*((_QWORD *)this + 38);
    v3 = 1;
    if ( v10 )
      ++v10;
    wil::srwlock::lock_exclusive(v10 + 30, &v14);
    p_SRWLock = &v14;
  }
  else
  {
    SRWLock = 0LL;
    p_SRWLock = &SRWLock;
    v3 = 2;
  }
  v4 = *p_SRWLock;
  *p_SRWLock = 0LL;
  if ( (v3 & 2) != 0 )
  {
    v3 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v3 & 1) != 0 && v14 )
    ReleaseSRWLockExclusive(v14);
  v5 = *((_QWORD *)this + 6);
  v6 = *(_DWORD *)(v5 + 72);
  if ( v6 < 1 )
    __fastfail(7u);
  if ( *(int *)(v5 + 76) >= 0 )
    *(_DWORD *)(v5 + 76) = 0;
  v7 = *(_DWORD *)(v5 + 76);
  v8 = v6 - 1;
  *(_DWORD *)(v5 + 72) = v8;
  v9 = v8 == 0;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( v9 )
  {
    wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(this, v7);
  }
  else
  {
    v11 = (const struct _TlgProvider_t *)*((_QWORD *)AppResolverLogging::Instance() + 1);
    if ( *(_DWORD *)v11 > 5u )
    {
      LODWORD(v14) = 0;
      v18 = 0;
      v16 = &v14;
      v17 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v21 = 0;
      LODWORD(SRWLock) = CurrentThreadId;
      v19 = &SRWLock;
      v20 = 4;
      TlgWrite(v11, &unk_18062D9E7, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((AppResolverTelemetry::TAR_RankChangedForItem *)((char *)this + 8));
}
