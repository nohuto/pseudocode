/*
 * XREFs of ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AA678
 * Callers:
 *     ??1TileCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x1801223E4 (--1TileCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ??1ViewCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x180123348 (--1ViewCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ??1ViewRetrieve@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x18015C34C (--1ViewRetrieve@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ??1ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x18015C560 (--1ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ??1TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x18058EFF8 (--1TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ??1TileRetrieve@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x18058F024 (--1TileRetrieve@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ?CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z @ 0x18059DE2C (-CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z.c)
 * Callees:
 *     ?SetStopResult@ActivityData@?$ActivityBase@$0A@$0A@$04@wil@@QEAA_NJPEAJ@Z @ 0x1800031E0 (-SetStopResult@ActivityData@-$ActivityBase@$0A@$0A@$04@wil@@QEAA_NJPEAJ@Z.c)
 *     ?ReportStopActivity@?$ActivityBase@$0A@$0A@$04@wil@@AEAAXJ@Z @ 0x1800AA548 (-ReportStopActivity@-$ActivityBase@$0A@$0A@$04@wil@@AEAAXJ@Z.c)
 *     ?LockExclusive@?$ActivityBase@$00$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800AA5A4 (-LockExclusive@-$ActivityBase@$00$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resourc.c)
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAAXXZ @ 0x1800D8654 (-reset@-$shared_object@VActivityData@-$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityBase<0,0,5>::Destroy(_QWORD *a1)
{
  _QWORD *v1; // rdi
  char v3; // si
  _DWORD *v4; // rcx
  int v5; // edx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 39;
  v3 = 1;
  if ( !a1[39] )
    goto LABEL_2;
  wil::ActivityBase<1,0,5>::LockExclusive((__int64)a1, &SRWLock);
  if ( !*v1 || *(_DWORD *)*v1 != 1 )
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<0,0,5>::ActivityData>::reset(v1);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v3 )
  {
LABEL_2:
    v4 = (_DWORD *)a1[6];
    if ( *v4 == 1 )
    {
      v5 = -2147024322;
      if ( (int)v4[23] < 0 )
        v5 = v4[23];
      wil::ActivityBase<0,0,5>::ActivityData::SetStopResult((__int64)v4, v5, &SRWLock);
      wil::ActivityBase<0,0,5>::ReportStopActivity((TileDataLayerItemWrappersTelemetry::ViewCommit *)a1);
    }
  }
}
