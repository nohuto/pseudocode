/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapter@UIRudeWindowManagerEvents@@@@QEAA@XZ @ 0x180161AB8
 * Callers:
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_3dee85a193d21978ff6b36a5f6a7b1b2____::_1_::dtor$1 @ 0x18010FE68 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_3dee85a193d21978ff6b36a5_ea_18010FE68.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_3dee85a193d21978ff6b36a5f6a7b1b2____::_1_::dtor$2 @ 0x18010FE74 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_3dee85a193d21978ff6b36a5_ea_18010FE74.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628____::_1_::dtor$1 @ 0x180111F0F (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3dd_ea_180111F0F.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3ddea0db628____::_1_::dtor$2 @ 0x180111F1B (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_a9e8d516001264bc5709d3dd_ea_180111F1B.c)
 *     __lambda_398fb67699395cd942e813120536bcb8_::operator()_::_1_::dtor$1 @ 0x180111F7B (__lambda_398fb67699395cd942e813120536bcb8_--operator()_--_1_--dtor$1.c)
 *     __lambda_398fb67699395cd942e813120536bcb8_::operator()_::_1_::dtor$2 @ 0x180111F87 (__lambda_398fb67699395cd942e813120536bcb8_--operator()_--_1_--dtor$2.c)
 *     _SizeConversionViewInfo::GetPositionerDataForView_::_1_::dtor$1 @ 0x180112155 (_SizeConversionViewInfo--GetPositionerDataForView_--_1_--dtor$1.c)
 *     __lambda_6c56532664adc161c6f3b171024301e1_::operator()_::_1_::dtor$1 @ 0x180112CF1 (__lambda_6c56532664adc161c6f3b171024301e1_--operator()_--_1_--dtor$1.c)
 *     __lambda_6c56532664adc161c6f3b171024301e1_::operator()_::_1_::dtor$2 @ 0x180112CFD (__lambda_6c56532664adc161c6f3b171024301e1_--operator()_--_1_--dtor$2.c)
 *     _VirtualDesktopGestureContext::Initialize_::_1_::dtor$3 @ 0x18044EC43 (_VirtualDesktopGestureContext--Initialize_--_1_--dtor$3.c)
 *     _VirtualDesktopGestureContext::Initialize_::_1_::dtor$4 @ 0x18044EC4F (_VirtualDesktopGestureContext--Initialize_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall ObjectArrayAdapter<IRudeWindowManagerEvents>::Iterator::~Iterator(
        ObjectArrayAdapter<IGlobalRudeWindowNotifications>::Iterator *this)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_currentObject);
}
