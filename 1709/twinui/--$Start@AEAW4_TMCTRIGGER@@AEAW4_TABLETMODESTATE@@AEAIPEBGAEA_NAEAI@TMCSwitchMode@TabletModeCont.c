/*
 * XREFs of ??$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@SA?AV01@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N2@Z @ 0x1800AA1B4
 * Callers:
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180073BC8 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007DC70 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DC70.c)
 *     ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z @ 0x1800AA240 (-StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z.c)
 */

TabletModeControllerTelemetry::TMCSwitchMode *__fastcall TabletModeControllerTelemetry::TMCSwitchMode::Start<enum _TMCTRIGGER &,enum _TABLETMODESTATE &,unsigned int &,unsigned short const *,bool &,unsigned int &>(
        TabletModeControllerTelemetry::TMCSwitchMode *result,
        _TMCTRIGGER *<args_0>,
        _TABLETMODESTATE *<args_1>,
        unsigned int *<args_2>,
        const wchar_t **<args_3>,
        bool *<args_4>,
        unsigned int *<args_5>)
{
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "TMCSwitchMode",
    (bool)<args_1>);
  result->__vftable = (TabletModeControllerTelemetry::TMCSwitchMode_vtbl *)TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
  TabletModeControllerTelemetry::TMCSwitchMode::StartActivity(
    result,
    *<args_0>,
    *<args_1>,
    *<args_2>,
    *<args_3>,
    *<args_4>,
    *<args_5>);
  return result;
}
