/*
 * XREFs of ??1?$ComPtr@VCDelayedTask@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180271B90
 * Callers:
 *     ?ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ @ 0x18008C720 (-ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ.c)
 *     _WindowSizeConverter::ConvertForView_::_1_::dtor$0 @ 0x1801F4662 (_WindowSizeConverter--ConvertForView_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_SizeConversionViewInfo_SizeConversionViewInfo_IUnknown_____ptr64_IApplicationView_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801F4674 (_Microsoft--WRL--Details--MakeAndInitialize_SizeConversionViewInfo_SizeConversionViewInfo_IUnkno.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_SizeConversionViewInfo_SizeConversionViewInfo_IImmersiveMonitor_____ptr64_&___ptr64_int_&___ptr64_int_&___ptr64_IApplicationViewTitlebarConfiguration_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801F9E01 (_Microsoft--WRL--Details--MakeAndInitialize_SizeConversionViewInfo_SizeConversionViewInfo_IImmer.c)
 *     _WindowSizeConverter::ConvertForMonitorAndChromeConfiguration_::_1_::dtor$0 @ 0x1801F9F69 (_WindowSizeConverter--ConvertForMonitorAndChromeConfiguration_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_SizeConversionViewInfo_SizeConversionViewInfo_IUnknown_____ptr64_IApplicationView_____ptr64_&___ptr64_IImmersiveMonitor_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801FA03E (_Microsoft--WRL--Details--MakeAndInitialize_SizeConversionViewInfo_SizeConversionVi_ea_1801FA03E.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CDelayedTask>::~ComPtr<Windows::Internal::ComTaskPool::CDelayedTask>(
        Windows::Internal::ComTaskPool::TaskData ***a1)
{
  return Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease(a1);
}
