/*
 * XREFs of ??$MakeAndInitialize@VSizeConversionViewInfo@@V1@AEAPEAUIImmersiveMonitor@@AEAHAEAHAEAPEAUIApplicationViewTitlebarConfiguration@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@@012@AEAPEAUIImmersiveMonitor@@AEAH2AEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1803DE034
 * Callers:
 *     ?GetPhysicalNonClientArea@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@HHHPEAUIApplicationViewTitlebarConfiguration@@PEAUtagSIZE@@@Z @ 0x1803DE910 (-GetPhysicalNonClientArea@WindowSizeConverter@@UEAAJPEAUIImmersiveMonitor@@HHHPEAUIApplicationVi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180026E0C (-InternalRelease@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SizeConversionViewInfo,SizeConversionViewInfo,IImmersiveMonitor * &,int &,int &,IApplicationViewTitlebarConfiguration * &>(
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<SizeConversionViewInfo> > ppvObject,
        IImmersiveMonitor **<args_0>,
        int *<args_1>,
        int *<args_2>,
        IApplicationViewTitlebarConfiguration **<args_3>)
{
  Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease(ppvObject.ptr_);
  return Microsoft::WRL::Details::MakeAndInitialize<SizeConversionViewInfo,SizeConversionViewInfo,IImmersiveMonitor * &,int &,int &,IApplicationViewTitlebarConfiguration * &>(
           &ppvObject.ptr_->ptr_,
           <args_0>,
           <args_1>,
           <args_2>,
           <args_3>);
}
