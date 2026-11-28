/*
 * XREFs of ??$As@UIXmlElement@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlElement@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180368058
 * Callers:
 *     ?SetLaunchArguments@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@@Z @ 0x1803688E0 (-SetLaunchArguments@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING_.c)
 *     ?SetLongDuration@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180368A00 (-SetLongDuration@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEAPEAUHSTRING__@@11AEA_N@Z @ 0x18042BC20 (-ParseLaunchDetailsXml@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows.c)
 *     ?ParseLaunchDetailsXml@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@1@Z @ 0x18042D3E8 (-ParseLaunchDetailsXml@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@.c)
 *     ?SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z @ 0x18043983C (-SetToastImageSrc@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1@Z.c)
 *     ?SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@@Z @ 0x180439C20 (-SetToastTemplateToToastGeneric@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data.c)
 *     ?SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z @ 0x18043FE48 (-SetToastImageSrc@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG1@Z.c)
 *     ?SetToastTemplateToToastGeneric@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x180440200 (-SetToastTemplateToToastGeneric@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?_SetNotificationAction@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@@Z @ 0x18044B27C (-_SetNotificationAction@StoreFrontNotificationHelper@@AEAAJV-$ComPtr@UIXmlDocument@Dom@Xml@Data@.c)
 *     ?SetXmlAttribute@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11@Z @ 0x180476418 (-SetXmlAttribute@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlElement>(
        Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p.ptr_);
  return ((__int64 (__fastcall *)(Windows::Data::Xml::Dom::IXmlNode *, GUID *, Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlElement> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_2dfb8a1f_6b10_4ef8_9f83_efcce8faec37,
           p.ptr_);
}
