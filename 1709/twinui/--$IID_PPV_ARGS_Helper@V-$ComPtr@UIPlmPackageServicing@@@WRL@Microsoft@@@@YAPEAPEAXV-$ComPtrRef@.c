/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18002A8E8
 * Callers:
 *     _lambda_c24e8678ed692a8d947b10b8ab4dfac7_::operator() @ 0x1800F7CA4 (_lambda_c24e8678ed692a8d947b10b8ab4dfac7_--operator().c)
 *     _lambda_efcc62afdd14e8d8afff43db8028a4d9_::operator() @ 0x1800F7E0C (_lambda_efcc62afdd14e8d8afff43db8028a4d9_--operator().c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x1800F80D0 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x1800FA138 (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PE.c)
 *     ?ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z @ 0x18040D138 (-ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

Microsoft::WRL::ComPtr<IPlmPackageServicing> *__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPlmPackageServicing>>(
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPlmPackageServicing> > pp)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)pp.ptr_);
  return pp.ptr_;
}
