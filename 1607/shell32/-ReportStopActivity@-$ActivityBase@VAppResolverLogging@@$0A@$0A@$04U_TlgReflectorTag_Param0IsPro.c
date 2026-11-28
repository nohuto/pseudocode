/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800AA488
 * Callers:
 *     ?Stop@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800AA4D0 (-Stop@-$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800AA668 (-Destroy@-$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<AppResolverLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        AppResolverTelemetry::ActivityTracker_JumpListChange *a1)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v1 == (char *)AppResolverTelemetry::ActivityTracker_JumpListChange::StopActivity )
  {
    AppResolverTelemetry::ActivityTracker_JumpListChange::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)AppResolverTelemetry::ARCManager_CortanaJumplistChangedForItem::StopActivity )
  {
    AppResolverTelemetry::ARCManager_CortanaJumplistChangedForItem::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)AppResolverTelemetry::ActivityTracker_AppLaunch::StopActivity )
  {
    AppResolverTelemetry::ActivityTracker_AppLaunch::StopActivity(a1);
  }
  else
  {
    v1();
  }
}
