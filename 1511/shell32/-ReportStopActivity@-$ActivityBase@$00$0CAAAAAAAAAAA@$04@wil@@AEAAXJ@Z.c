/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@AEAAXJ@Z @ 0x1800ABFA0
 * Callers:
 *     ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180002910 (-OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AC1C8 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 * Callees:
 *     ?StopActivity@TDLListener_OnAppLifecycleEvent@AppResolverTelemetry@@MEAAXXZ @ 0x180004170 (-StopActivity@TDLListener_OnAppLifecycleEvent@AppResolverTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ @ 0x1800AC610 (-StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@MEAAXXZ @ 0x1800AE060 (-StopActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@MEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StopActivity@TAR_JumplistChangedForItem@AppResolverTelemetry@@MEAAXXZ @ 0x180112F70 (-StopActivity@TAR_JumplistChangedForItem@AppResolverTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@MEAAXXZ @ 0x1801234B0 (-StopActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@MEAAXXZ.c)
 */

void __fastcall wil::ActivityBase<1,35184372088832,5>::ReportStopActivity(
        AppResolverTelemetry::TDLListener_OnAppLifecycleEvent *a1)
{
  void (__fastcall *v1)(AppResolverTelemetry::TDLListener_OnAppLifecycleEvent *); // rdi

  v1 = *(void (__fastcall **)(AppResolverTelemetry::TDLListener_OnAppLifecycleEvent *))(*(_QWORD *)a1 + 8LL);
  if ( v1 == AppResolverTelemetry::TDLListener_OnAppLifecycleEvent::StopActivity )
  {
    AppResolverTelemetry::TDLListener_OnAppLifecycleEvent::StopActivity(a1);
  }
  else if ( v1 == IconCacheTelemetry::ExtractIconW::StopActivity )
  {
    IconCacheTelemetry::ExtractIconW::StopActivity(a1);
  }
  else if ( v1 == OpenWithTelemetry::QueryCurrentDefaultActivity::StopActivity )
  {
    OpenWithTelemetry::QueryCurrentDefaultActivity::StopActivity(a1);
  }
  else if ( v1 == AppResolverTelemetry::TAR_JumplistChangedForItem::StopActivity )
  {
    AppResolverTelemetry::TAR_JumplistChangedForItem::StopActivity(a1);
  }
  else if ( v1 == OpenWithTelemetry::DefaultAssociationsOnLoad::StopActivity )
  {
    OpenWithTelemetry::DefaultAssociationsOnLoad::StopActivity(a1);
  }
  else
  {
    v1(a1);
  }
}
