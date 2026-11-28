/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VCortanaProactiveLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18012CC00
 * Callers:
 *     ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012CCE4 (-Stop@-$ActivityBase@VCortanaProactiveLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Destroy@?$ActivityBase@VCortanaProactiveLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18012CDF8 (-Destroy@-$ActivityBase@VCortanaProactiveLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<CortanaProactiveLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        CortanaProactiveTelemetry::CortanaExperienceManager_OnViewPropertiesChanging *a1)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v1 == (char *)CortanaProactiveTelemetry::CortanaExperienceManager_OnViewPropertiesChanging::StopActivity )
  {
    CortanaProactiveTelemetry::CortanaExperienceManager_OnViewPropertiesChanging::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)CortanaProactiveTelemetry::CortanaExperienceManager_GetCortanaEntryPointAndArgs::StopActivity )
  {
    CortanaProactiveTelemetry::CortanaExperienceManager_GetCortanaEntryPointAndArgs::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)CortanaProactiveTelemetry::CortanaExperienceManager_PreLaunch::StopActivity )
  {
    CortanaProactiveTelemetry::CortanaExperienceManager_PreLaunch::StopActivity(a1);
  }
  else
  {
    v1();
  }
}
