/*
 * XREFs of ??$As@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlDocumentIO@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18022A8F0
 * Callers:
 *     ?GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x18022AC54 (-GetOuterXML@XMLSerializer@@YAJPEBGW4XMLSkeletonType@1@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z @ 0x180368D40 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z.c)
 *     ?ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEAPEAUHSTRING__@@11AEA_N@Z @ 0x18042BC20 (-ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows.c)
 *     ?ParseLaunchDetailsXml@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@1@Z @ 0x18042D3E8 (-ParseLaunchDetailsXml@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@.c)
 *     ?LoadXmlFromResource@TabletModeToast@@AEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180476104 (-LoadXmlFromResource@TabletModeToast@@AEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument>::As<Windows::Data::Xml::Dom::IXmlDocumentIO>(
        Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocumentIO> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p.ptr_);
  return ((__int64 (__fastcall *)(Windows::Data::Xml::Dom::IXmlDocument *, GUID *, Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocumentIO> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_6cd0e74e_ee65_4489_9ebf_ca43e87ba637,
           p.ptr_);
}
