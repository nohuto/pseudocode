/*
 * XREFs of ??1?$ComPtr@VCDelayedTask@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18015F7AC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_SizeConversionViewInfo_SizeConversionViewInfo_IImmersiveMonitor_____ptr64_&___ptr64_int_&___ptr64_int_&___ptr64_IApplicationViewTitlebarConfiguration_____ptr64_&___ptr64__::_1_::dtor$1 @ 0x18010F91B (_Microsoft--WRL--Details--MakeAndInitialize_SizeConversionViewInfo_SizeConversionVi_ea_18010F91B.c)
 *     _WindowSizeConverter::ConvertForMonitorAndChromeConfiguration_::_1_::dtor$0 @ 0x18010FA38 (_WindowSizeConverter--ConvertForMonitorAndChromeConfiguration_--_1_--dtor$0.c)
 *     _WindowSizeConverter::ConvertForMonitorAndView_::_1_::dtor$0 @ 0x180112125 (_WindowSizeConverter--ConvertForMonitorAndView_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_SizeConversionViewInfo_SizeConversionViewInfo_IUnknown_____ptr64_IApplicationView_____ptr64_&___ptr64_IImmersiveMonitor_____ptr64_&___ptr64__::_1_::dtor$1 @ 0x18011213D (_Microsoft--WRL--Details--MakeAndInitialize_SizeConversionViewInfo_SizeConversionVi_ea_18011213D.c)
 *     _Windows::Internal::ComTaskPool::CDelayedTask::s_TPWake_::_1_::dtor$0 @ 0x180113BAC (_Windows--Internal--ComTaskPool--CDelayedTask--s_TPWake_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_SizeConversionViewInfo_SizeConversionViewInfo_IUnknown_____ptr64_IApplicationView_____ptr64_&___ptr64__::_1_::dtor$1 @ 0x1803DE149 (_Microsoft--WRL--Details--MakeAndInitialize_SizeConversionViewInfo_SizeConversionVi_ea_1803DE149.c)
 *     _WindowSizeConverter::ConvertForView_::_1_::dtor$0 @ 0x1803DE62E (_WindowSizeConverter--ConvertForView_--_1_--dtor$0.c)
 *     _WindowSizeConverter::GetPhysicalNonClientArea_::_1_::dtor$0 @ 0x1803DEC0E (_WindowSizeConverter--GetPhysicalNonClientArea_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CDelayedTask>::~ComPtr<Windows::Internal::ComTaskPool::CDelayedTask>(
        Microsoft::WRL::ComPtr<SizeConversionViewInfo> *this)
{
  Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease(this);
}
