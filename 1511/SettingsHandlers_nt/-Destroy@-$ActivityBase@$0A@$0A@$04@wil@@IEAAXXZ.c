/*
 * XREFs of ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x18026FBE8
 * Callers:
 *     ??1TileCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x18026E78C (--1TileCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ??1TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x18026E7B8 (--1TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ??1TileRetrieve@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x18026E7E4 (--1TileRetrieve@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ??1ViewCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x18026E810 (--1ViewCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ??1ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x18026E83C (--1ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ??1ViewRetrieve@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x18026E868 (--1ViewRetrieve@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?SetStopResult@ActivityData@?$ActivityBase@$0A@$0A@$04@wil@@QEAA_NJPEAJ@Z @ 0x1801E06D8 (-SetStopResult@ActivityData@-$ActivityBase@$0A@$0A@$04@wil@@QEAA_NJPEAJ@Z.c)
 *     ?LockExclusive@?$ActivityBase@$0A@$0A@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180270AB0 (-LockExclusive@-$ActivityBase@$0A@$0A@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$resour.c)
 *     ?ReportStopActivity@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@AEAAXJ@Z @ 0x180271080 (-ReportStopActivity@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@AEAAXJ@Z.c)
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAAXXZ @ 0x180272CAC (-reset@-$shared_object@VActivityData@-$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityBase<0,0,5>::Destroy(__int64 a1)
{
  _QWORD *v1; // rdi
  char v3; // si
  _DWORD *v4; // rcx
  int v5; // edx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 312);
  v3 = 1;
  if ( !*(_QWORD *)(a1 + 312) )
    goto LABEL_8;
  wil::ActivityBase<0,0,5>::LockExclusive(a1, &SRWLock);
  if ( !*v1 || *(_DWORD *)*v1 != 1 )
  {
    v3 = 0;
    wil::details::shared_object<wil::ActivityBase<0,0,5>::ActivityData>::reset(v1);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v3 )
  {
LABEL_8:
    v4 = *(_DWORD **)(a1 + 48);
    if ( *v4 == 1 )
    {
      v5 = -2147024322;
      if ( (int)v4[23] < 0 )
        v5 = v4[23];
      wil::ActivityBase<0,0,5>::ActivityData::SetStopResult((__int64)v4, v5, &SRWLock);
      wil::ActivityBase<1,70368744177664,5>::ReportStopActivity(a1);
    }
  }
}
