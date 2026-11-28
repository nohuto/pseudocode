/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@$0A@$0A@$04@wil@@AEAAXJ@Z @ 0x1800AA548
 * Callers:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AA678 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x1800AA6E0 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StopActivity@TileCommit@TileDataLayerItemWrappersTelemetry@@MEAAXXZ @ 0x180122150 (-StopActivity@TileCommit@TileDataLayerItemWrappersTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ViewCommit@TileDataLayerItemWrappersTelemetry@@MEAAXXZ @ 0x180122F60 (-StopActivity@ViewCommit@TileDataLayerItemWrappersTelemetry@@MEAAXXZ.c)
 */

void __fastcall wil::ActivityBase<0,0,5>::ReportStopActivity(TileDataLayerItemWrappersTelemetry::ViewCommit *a1)
{
  void (__fastcall *v1)(TileDataLayerItemWrappersTelemetry::TileCommit *__hidden); // rdi

  v1 = *(void (__fastcall **)(TileDataLayerItemWrappersTelemetry::TileCommit *__hidden))(*(_QWORD *)a1 + 8LL);
  if ( v1 == TileDataLayerItemWrappersTelemetry::ViewCommit::StopActivity )
  {
    TileDataLayerItemWrappersTelemetry::ViewCommit::StopActivity(a1);
  }
  else if ( v1 == TileDataLayerItemWrappersTelemetry::TileCommit::StopActivity )
  {
    TileDataLayerItemWrappersTelemetry::TileCommit::StopActivity(a1);
  }
  else
  {
    v1(a1);
  }
}
