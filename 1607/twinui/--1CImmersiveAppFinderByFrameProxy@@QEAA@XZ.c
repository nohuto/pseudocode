/*
 * XREFs of ??1CImmersiveAppFinderByFrameProxy@@QEAA@XZ @ 0x180273684
 * Callers:
 *     _CApplicationManager::_HandleViewCreation_SynchronizeInitialPosition_::_1_::dtor$4 @ 0x1801EF252 (_CApplicationManager--_HandleViewCreation_SynchronizeInitialPosition_--_1_--dtor$4.c)
 *     _CApplicationManager::GetApplicationByFrameProxyInternal_::_1_::dtor$1 @ 0x1801EF692 (_CApplicationManager--GetApplicationByFrameProxyInternal_--_1_--dtor$1.c)
 *     _CApplicationManager::GetApplicationByFrameProxyInternal_::_1_::dtor$6 @ 0x1801EF6CE (_CApplicationManager--GetApplicationByFrameProxyInternal_--_1_--dtor$6.c)
 *     _CImmersiveApp::GetWindowAndPrepareForActivation_::_1_::dtor$1 @ 0x1801F150C (_CImmersiveApp--GetWindowAndPrepareForActivation_--_1_--dtor$1.c)
 *     _CImmersiveApp::GetWindowsInternal_::_1_::dtor$5 @ 0x1801F16BC (_CImmersiveApp--GetWindowsInternal_--_1_--dtor$5.c)
 *     _CImmersiveApp::RuntimeClassInitialize_::_1_::dtor$3 @ 0x1801F185A (_CImmersiveApp--RuntimeClassInitialize_--_1_--dtor$3.c)
 *     _CImmersiveApp::RuntimeClassInitialize_::_1_::dtor$4 @ 0x1801F1866 (_CImmersiveApp--RuntimeClassInitialize_--_1_--dtor$4.c)
 *     __lambda_ca324c265ed58b3d9541d2204f682216_::operator()_::_1_::dtor$0 @ 0x1801F1CD9 (__lambda_ca324c265ed58b3d9541d2204f682216_--operator()_--_1_--dtor$0.c)
 *     _CImmersiveApp::CImmersiveWindowCollection::GetApplicationBand_::_1_::dtor$0 @ 0x1801F2171 (_CImmersiveApp--CImmersiveWindowCollection--GetApplicationBand_--_1_--dtor$0.c)
 *     _CImmersiveApp::CImmersiveWindowCollection::Initialize_::_1_::dtor$0 @ 0x1801F21A1 (_CImmersiveApp--CImmersiveWindowCollection--Initialize_--_1_--dtor$0.c)
 *     _CFrameApplicationPresentation::_DestroyFrameIfPossible_::_1_::dtor$0 @ 0x1801F2415 (_CFrameApplicationPresentation--_DestroyFrameIfPossible_--_1_--dtor$0.c)
 *     _CFrameApplicationPresentation::RuntimeClassInitialize_::_1_::dtor$3 @ 0x1801F2556 (_CFrameApplicationPresentation--RuntimeClassInitialize_--_1_--dtor$3.c)
 *     _CFrameApplicationPresentation::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x1801F25A8 (_CFrameApplicationPresentation--_scalar_deleting_destructor__--_1_--dtor$2.c)
 *     _CApplicationManager::OnTitleBarHitTestVisualUpdated_::_1_::dtor$0 @ 0x1801F2777 (_CApplicationManager--OnTitleBarHitTestVisualUpdated_--_1_--dtor$0.c)
 *     _CApplicationManager::OnTitleBarColorUpdated_::_1_::dtor$0 @ 0x1801F2795 (_CApplicationManager--OnTitleBarColorUpdated_--_1_--dtor$0.c)
 *     _CApplicationFrameService::_GetApplicationFromFrame_::_1_::dtor$0 @ 0x1801F76A6 (_CApplicationFrameService--_GetApplicationFromFrame_--_1_--dtor$0.c)
 *     _CApplicationFrameService::OnPositionChanged_::_1_::dtor$0 @ 0x1801F76F4 (_CApplicationFrameService--OnPositionChanged_--_1_--dtor$0.c)
 *     _CApplicationFrameService::GetFrame_::_1_::dtor$0 @ 0x1801F774E (_CApplicationFrameService--GetFrame_--_1_--dtor$0.c)
 *     _CApplicationFrameService::GetFrame_::_1_::dtor$1 @ 0x1801F775A (_CApplicationFrameService--GetFrame_--_1_--dtor$1.c)
 *     __lambda_af154e0da4f5cefd6500f7ba4b7c8077_::operator()_::_1_::dtor$0 @ 0x1801F78D2 (__lambda_af154e0da4f5cefd6500f7ba4b7c8077_--operator()_--_1_--dtor$0.c)
 *     _CImmersiveApp::CloakType::_PersistFlagsToPresentationLayer_::_1_::dtor$0 @ 0x1801FC2B4 (_CImmersiveApp--CloakType--_PersistFlagsToPresentationLayer_--_1_--dtor$0.c)
 *     _CImmersiveApp::GetRectInternal_::_1_::dtor$0 @ 0x1802A67F2 (_CImmersiveApp--GetRectInternal_--_1_--dtor$0.c)
 *     _CImmersiveApp::CloakType::RecoverFromPresentationLayer_::_1_::dtor$0 @ 0x1802A7ABB (_CImmersiveApp--CloakType--RecoverFromPresentationLayer_--_1_--dtor$0.c)
 *     _CImmersiveApp::get_Window_::_1_::dtor$0 @ 0x1802A918D (_CImmersiveApp--get_Window_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CImmersiveAppFinderByFrameProxy::~CImmersiveAppFinderByFrameProxy(__int64 *this)
{
  Microsoft::WRL::ComPtr<IApplicationFrameProxy>::InternalRelease(this);
}
