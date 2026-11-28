/*
 * XREFs of ??1?$ComPtr@VCDelayedTask@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1801879C8
 * Callers:
 *     _WindowSizeConverter::ConvertForMonitorAndView_::_1_::dtor$0 @ 0x18013F8E5 (_WindowSizeConverter--ConvertForMonitorAndView_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_SizeConversionViewInfo_SizeConversionViewInfo_IUnknown_____ptr64_IApplicationView_____ptr64_&___ptr64_IImmersiveMonitor_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x18013F8F1 (_Microsoft--WRL--Details--MakeAndInitialize_SizeConversionViewInfo_SizeConversionViewInfo_IUnkno.c)
 *     _WindowSizeConverter::ConvertForMonitorAndChromeConfiguration_::_1_::dtor$0 @ 0x18013FB68 (_WindowSizeConverter--ConvertForMonitorAndChromeConfiguration_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_SizeConversionViewInfo_SizeConversionViewInfo_IImmersiveMonitor_____ptr64_&___ptr64_int_&___ptr64_int_&___ptr64_IApplicationViewTitlebarConfiguration_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x18013FE20 (_Microsoft--WRL--Details--MakeAndInitialize_SizeConversionViewInfo_SizeConversionViewInfo_IImmer.c)
 *     _Windows::Internal::ComTaskPool::CDelayedTask::s_TPWake_::_1_::dtor$0 @ 0x18013FEA1 (_Windows--Internal--ComTaskPool--CDelayedTask--s_TPWake_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_SizeConversionViewInfo_SizeConversionViewInfo_IUnknown_____ptr64_IApplicationView_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x18041365B (_Microsoft--WRL--Details--MakeAndInitialize_SizeConversionViewInfo_SizeConversionVi_ea_18041365B.c)
 *     _WindowSizeConverter::ConvertForView_::_1_::dtor$0 @ 0x180413B3E (_WindowSizeConverter--ConvertForView_--_1_--dtor$0.c)
 *     _WindowSizeConverter::GetPhysicalNonClientArea_::_1_::dtor$0 @ 0x18041411E (_WindowSizeConverter--GetPhysicalNonClientArea_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CDelayedTask>::~ComPtr<Windows::Internal::ComTaskPool::CDelayedTask>(
        Microsoft::WRL::ComPtr<SizeConversionViewInfo> *this)
{
  Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease(this);
}
