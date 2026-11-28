/*
 * XREFs of ??$Start@AEBQEBGAEBQEBG@LaunchCplByNameActivity@HandlersBaseTelemetry@@SA?AV01@AEBQEBG0@Z @ 0x1800B8A0C
 * Callers:
 *     ?Invoke@LaunchControlPanelSettingByName@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800BFF10 (-Invoke@LaunchControlPanelSettingByName@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800B92E4 (--0-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z @ 0x1800C3DB0 (-StartActivity@LaunchCplByNameActivity@HandlersBaseTelemetry@@QEAAXPEBG0@Z.c)
 */

HandlersBaseTelemetry::LaunchCplByNameActivity *__fastcall HandlersBaseTelemetry::LaunchCplByNameActivity::Start<unsigned short const * const &,unsigned short const * const &>(
        HandlersBaseTelemetry::LaunchCplByNameActivity *this,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3)
{
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &HandlersBaseTelemetry::LaunchCplByNameActivity::`vftable';
  HandlersBaseTelemetry::LaunchCplByNameActivity::StartActivity(this, *a2, *a3);
  return this;
}
