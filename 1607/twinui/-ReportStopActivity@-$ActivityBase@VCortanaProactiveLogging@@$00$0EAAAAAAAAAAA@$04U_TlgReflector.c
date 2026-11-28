/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18002F628
 * Callers:
 *     ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18002F71C (-Stop@-$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Destroy@?$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002F818 (-Destroy@-$ActivityBase@VCortanaProactiveLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<CortanaProactiveLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        CortanaProactiveTelemetry::CortanaExperienceManager_Hide *a1)
{
  void (*v1)(void); // rax

  v1 = *(void (**)(void))(*(_QWORD *)a1 + 8LL);
  if ( (char *)v1 == (char *)CortanaProactiveTelemetry::CortanaExperienceManager_Hide::StopActivity )
  {
    CortanaProactiveTelemetry::CortanaExperienceManager_Hide::StopActivity(a1);
  }
  else if ( (char *)v1 == (char *)CortanaProactiveTelemetry::CortanaExperienceManager_ShowWithStart::StopActivity )
  {
    CortanaProactiveTelemetry::CortanaExperienceManager_ShowWithStart::StopActivity(a1);
  }
  else
  {
    v1();
  }
}
