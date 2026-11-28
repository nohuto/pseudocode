/*
 * XREFs of ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180164458
 * Callers:
 *     _CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::catch$2 @ 0x18011113C (_CShellExperienceDispatcher--_FlushQueuedEvents_--_1_--catch$2.c)
 *     _AppCustomizedMenuMap::Initialize_::_1_::catch$1 @ 0x180113538 (_AppCustomizedMenuMap--Initialize_--_1_--catch$1.c)
 *     _DesktopAppXExecuteCommandBase::TryDDEExecFirstTime_::_1_::catch$9 @ 0x18019A797 (_DesktopAppXExecuteCommandBase--TryDDEExecFirstTime_--_1_--catch$9.c)
 *     _DesktopAppXExecuteCommandBase::TryDDEExecSecondTime_::_1_::catch$0 @ 0x18019A8E3 (_DesktopAppXExecuteCommandBase--TryDDEExecSecondTime_--_1_--catch$0.c)
 *     _DesktopAppXActivator::NotifyLicensingActivationFailure_::_1_::catch$1 @ 0x1801DADB7 (_DesktopAppXActivator--NotifyLicensingActivationFailure_--_1_--catch$1.c)
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::catch$5 @ 0x1801E76F1 (_CompactOverlayPositioner--WorkAreaChanged_--_1_--catch$5.c)
 *     __lambda_57961df07f825bf00954f17a4cb88bbe_::operator()_::_1_::catch$0 @ 0x180284284 (__lambda_57961df07f825bf00954f17a4cb88bbe_--operator()_--_1_--catch$0.c)
 *     __lambda_73c07227c577c762ed0bc6ad1f30a4f2_::operator()_::_1_::catch$0 @ 0x180284328 (__lambda_73c07227c577c762ed0bc6ad1f30a4f2_--operator()_--_1_--catch$0.c)
 *     _InputDialMenuStateModel::UpdateActiveApp_::_1_::catch$0 @ 0x18028F3E7 (_InputDialMenuStateModel--UpdateActiveApp_--_1_--catch$0.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::catch$5 @ 0x1802903FC (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--catch$5.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::catch$6 @ 0x180290448 (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--catch$6.c)
 *     _InputDialMenuStateModel::_UpdateToolUsedTelemetry_::_1_::catch$19 @ 0x1802922CF (_InputDialMenuStateModel--_UpdateToolUsedTelemetry_--_1_--catch$19.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::catch$13 @ 0x180298B53 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--catch$13.c)
 *     __lambda_50480b72107e79803bd9de45e538a971_::operator()_::_1_::catch$2 @ 0x18029AF23 (__lambda_50480b72107e79803bd9de45e538a971_--operator()_--_1_--catch$2.c)
 *     _DumpSettingsDataIfEnabled_::_1_::catch$12 @ 0x18029C215 (_DumpSettingsDataIfEnabled_--_1_--catch$12.c)
 *     _AppCustomizedMenuMap::_CreateAndSetGlobalToolSection_::_1_::catch$3 @ 0x1802A0055 (_AppCustomizedMenuMap--_CreateAndSetGlobalToolSection_--_1_--catch$3.c)
 *     _AppCustomizedMenuMap::_IsActionInDefaultTools_::_1_::catch$1 @ 0x1802A204A (_AppCustomizedMenuMap--_IsActionInDefaultTools_--_1_--catch$1.c)
 *     _NotesManager::IsFocusOnAnyNote_::_1_::catch$3 @ 0x18031A14D (_NotesManager--IsFocusOnAnyNote_--_1_--catch$3.c)
 *     _NotesManager::_CheckForClosingViewDestruction_::_1_::catch$3 @ 0x18032F6FD (_NotesManager--_CheckForClosingViewDestruction_--_1_--catch$3.c)
 *     _NotesManager::_HandleResetActivationTimeoutPolicyTimerReturn_::_1_::catch$4 @ 0x18033380B (_NotesManager--_HandleResetActivationTimeoutPolicyTimerReturn_--_1_--catch$4.c)
 *     __lambda_a450591cb453182abd614cd48b434a44_::operator()_::_1_::catch$2 @ 0x18033CBE5 (__lambda_a450591cb453182abd614cd48b434a44_--operator()_--_1_--catch$2.c)
 *     __lambda_2ba8967a03c567399bcce8a0d95babd8_::operator()_::_1_::catch$0 @ 0x18049AD61 (__lambda_2ba8967a03c567399bcce8a0d95babd8_--operator()_--_1_--catch$0.c)
 *     _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::catch$4 @ 0x18049B8C5 (_SplashScreen--CSplashScreenConfiguration--CSplashScreenConfiguration_--_1_--catch$4.c)
 * Callees:
 *     ?ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x1801647C8 (-ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions.c)
 */

HRESULT __fastcall wil::details::in1diag3::Log_CaughtException(
        void *callerReturnAddress,
        unsigned int lineNumber,
        const char *fileName,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  wil::SupportedExceptions v6; // [rsp+38h] [rbp-10h]
  void *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException(
           callerReturnAddress,
           lineNumber,
           fileName,
           a4,
           v5,
           retaddr,
           Log,
           v6);
}
